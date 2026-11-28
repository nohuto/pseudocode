/*
 * XREFs of ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x18033AC7C
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803398A8 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18021F954 (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x18033ADEC (-_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConfirmationInterrupt::_GetMergeFolderInfo(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CConfirmationInterrupt::_GetSourceCreationDate(this, (unsigned __int16 **)&pv) < 0 )
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x418Du,
           v4,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a2);
  else
    v5 = ResourceStringCoAllocFormatMessage((__int64)g_hinst, 16778LL, (__int64)a2, pv);
  v6 = v5;
  if ( v5 < 0 )
    *a2 = 0LL;
  CoTaskMemFree(pv);
  return v6;
}
