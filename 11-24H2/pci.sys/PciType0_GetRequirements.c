/*
 * XREFs of PciType0_GetRequirements
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetRequirementsForVfs
 *     PciIsThunderboltDevice
 *     PciOnPostPathStrict
 *     PciProbeDeviceConfig
 *     PciRequirementFromBar
 *     PciRequirementFromRomBar
 */

int __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // edx
  _IO_RESOURCE_DESCRIPTOR *v6; // rbx
  int result; // eax
  char v8; // al
  __int16 v9; // ax
  __int64 v10; // rax
  int v11[40]; // [rsp+38h] [rbp-59h] BYREF
  char v12; // [rsp+F8h] [rbp+67h] BYREF

  memset(&v11[20], 0, 0x48uLL);
  memset(v11, 0, 0x48uLL);
  v12 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v11[24], &v11[4], 0x10u, 0x18u);
  v4 = 4;
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v11[32], &v11[12], 0x30u, 4u);
  if ( *(_WORD *)(a1 + 45) != 257 || (*(_BYTE *)(a1 + 47) & 5) == 5 )
  {
    v4 = 0;
  }
  while ( 1 )
  {
    v5 = v4 >= 5 ? 0 : v11[v4 + 5];
    v6 = (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4);
    result = PciRequirementFromBar(v11[v4 + 4], v5, v6, &v12);
    if ( result < 0 )
    {
      return result;
    }
    if ( PciIsThunderboltDevice(a1) )
    {
      v8 = *(_BYTE *)(a1 + 45);
      if ( v8 )
      {
        if ( v8 == 3 && !*(_BYTE *)(a1 + 46) )
        {
LABEL_14:
          if ( v6->Type == 1 && !PciOnPostPathStrict(a1) )
          {
            *(_WORD *)&v6->Option = 0;
            v6->Flags = 0;
          }
        }
      }
      else if ( *(_BYTE *)(a1 + 46) == 1 )
      {
        goto LABEL_14;
      }
    }
    if ( *(_WORD *)(a1 + 40) == 21299 )
    {
      v9 = *(_WORD *)(a1 + 42);
      if ( (v9 == -30480 || v9 == -30592) && v6->Type == 3 && v6->u.Port.Length == 0x2000000 )
      {
        v6->u.Port.Length = 0x4000000;
      }
    }
    if ( *(_WORD *)(a1 + 40) == 4115
      && *(_WORD *)(a1 + 42) == 160
      && v4 == 1
      && v6->Type == 1
      && v6->u.Port.Length == 1024
      && (v11[25] & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)&v6->Option = 0;
      v6->Flags = 0;
    }
    if ( v12 && v4 != 5 )
    {
      v10 = 32LL * ++v4;
      *(_WORD *)(v10 + a2) = 0;
      *(_WORD *)(v10 + a2 + 4) = 0;
    }
    if ( ++v4 >= 6 )
    {
      result = PciRequirementFromRomBar(v11[12], v11[32], (_WORD *)(a2 + 192));
      if ( result >= 0 )
      {
        return PciGetRequirementsForVfs(a1, a2);
      }
      return result;
    }
  }
}
