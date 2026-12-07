/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     IsEqualGUID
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
    if ( IsEqualGUID((CConfirmationInterrupt *)((char *)this + 20), *(&off_180611AA0 + 7 * v2)) )
    {
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             *(_DWORD *)((char *)&off_180611AA0 + v7 + 12),
                             v5,
                             (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
                             v9,
                             v6);
    }
    v2 = v5 + 1;
  }
  return v4;
}
