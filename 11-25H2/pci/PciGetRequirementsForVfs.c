/*
 * XREFs of PciGetRequirementsForVfs @ 0x140019BB0
 * Callers:
 *     PciType0_GetRequirements @ 0x1400205C0 (PciType0_GetRequirements.c)
 * Callees:
 *     RtlULongLongMult @ 0x140013A44 (RtlULongLongMult.c)
 *     PciRequirementFromBar @ 0x14001772C (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1400178B4 (PciProbeDeviceConfig.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

int __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int v4; // edx
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v8; // rsi
  int result; // eax
  unsigned __int8 Type; // al
  ULONGLONG v11; // rax
  char v12[8]; // [rsp+30h] [rbp-89h] BYREF
  ULONGLONG Alignment; // [rsp+38h] [rbp-81h] BYREF
  ULONGLONG MaximumAddress; // [rsp+40h] [rbp-79h] BYREF
  ULONGLONG MinimumAddress; // [rsp+48h] [rbp-71h] BYREF
  ULONGLONG pullResult[18]; // [rsp+50h] [rbp-69h] BYREF

  Alignment = 0LL;
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  memset(&pullResult[2], 0, 128);
  v3 = *(_QWORD *)(a1 + 216);
  pullResult[0] = 0LL;
  v12[0] = 0;
  if ( v3 )
  {
    v4 = *(unsigned __int16 *)(v3 + 400);
    if ( (_WORD)v4 )
    {
      if ( (PciSystemWideHackFlags & 0x8000) == 0 )
      {
        PciProbeDeviceConfig(a1, (unsigned __int8 *)&pullResult[14] + 4, (char *)&pullResult[6] + 4, v4 + 36, 0x18u);
        v5 = 0;
        v6 = 1;
        *(_OWORD *)(v3 + 420) = *(_OWORD *)((char *)&pullResult[6] + 4);
        *(_QWORD *)(v3 + 436) = *(ULONGLONG *)((char *)&pullResult[8] + 4);
        while ( v6 < 7 )
        {
          if ( v5 >= 5 )
            v7 = 0;
          else
            v7 = *((_DWORD *)&pullResult[6] + v6 + 1);
          v8 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v5 + 7LL));
          result = PciRequirementFromBar(*((_DWORD *)&pullResult[6] + v5 + 1), v7, (__int64)v8, v12);
          if ( result < 0 )
            return result;
          Type = v8->Type;
          if ( Type == 1 )
            return -1073741434;
          if ( ((Type - 3) & 0xFB) == 0 )
          {
            v11 = RtlIoDecodeMemIoResource(v8, &Alignment, &MinimumAddress, &MaximumAddress);
            if ( Alignment < 0x1000 || RtlULongLongMult(v11, *(unsigned __int16 *)(v3 + 412), pullResult) < 0 )
              return -1073741434;
            result = RtlIoEncodeMemIoResource(v8, v8->Type, pullResult[0], Alignment, MinimumAddress, MaximumAddress);
            if ( result < 0 )
              return result;
          }
          if ( v12[0] )
          {
            if ( v5 != 5 )
            {
              ++v5;
              ++v6;
              *(_BYTE *)(32LL * v5 + a2 + 225) = 0;
            }
          }
          ++v5;
          ++v6;
        }
      }
    }
  }
  return 0;
}
