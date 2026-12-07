/*
 * XREFs of ?GetDescription@CConfirmationCommandBase@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 */

__int64 __fastcall CConfirmationCommandBase::GetDescription(
        CConfirmationCommandBase *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           *((_DWORD *)this + 4),
           a3,
           (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a2);
}
