/*
 * XREFs of NtfsRestartChangeValue @ 0x14022E3E0
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F9294 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F93C0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140042044 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

unsigned __int64 __fastcall NtfsRestartChangeValue(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned int Size,
        char a6)
{
  char v6; // r12
  __int64 v8; // rbx
  __int64 v9; // r15
  unsigned int v12; // r14d
  void *v13; // rcx
  unsigned __int64 result; // rax
  void *v15; // rcx

  v6 = 0;
  v8 = a1 + a2;
  v9 = a3;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      a1,
      &attrsup_c14900,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *(_DWORD *)v8);
  if ( !a6 )
    goto LABEL_10;
  v12 = (v9 + Size + 7) & 0xFFFFFFF8;
  if ( v12 < *(_DWORD *)(v8 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v13 = (void *)(v8 + v9);
      if ( a4 )
        memmove(v13, a4, Size);
      else
        memset(v13, 0, Size);
    }
  }
  memmove(
    (void *)(v8 + v12),
    (const void *)(v8 + *(unsigned int *)(v8 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v8 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v12 - *(_DWORD *)(v8 + 4);
  LOWORD(result) = v9 + Size - *(_WORD *)(v8 + 20);
  *(_DWORD *)(v8 + 4) = v12;
  result = (unsigned __int16)result;
  *(_DWORD *)(v8 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_10:
    v15 = (void *)(v8 + v9);
    if ( a4 )
      return (unsigned __int64)memmove(v15, a4, Size);
    else
      return (unsigned __int64)memset(v15, 0, Size);
  }
  return result;
}
