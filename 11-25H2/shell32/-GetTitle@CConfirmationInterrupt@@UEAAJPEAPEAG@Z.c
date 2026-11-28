/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1801D06F0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetTitle(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // r9d
  __int64 v5; // r8
  char *v6; // r10
  __int64 v7; // r11
  int v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = 0;
  v4 = -2147467259;
  while ( v2 < 0x38 )
  {
    if ( IsEqualGUID((const GUID *)((char *)this + 20), (const GUID *)*(&off_180628450 + 7 * v2)) )
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             *(_DWORD *)((char *)&off_180628450 + v7 + 12),
                             v5,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v9,
                             v6);
    v2 = v5 + 1;
  }
  return v4;
}
