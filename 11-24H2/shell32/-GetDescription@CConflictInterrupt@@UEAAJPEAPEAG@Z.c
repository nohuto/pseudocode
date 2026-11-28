/*
 * XREFs of ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x1803375C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x180221DF0 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetDescription(CConflictInterrupt *this, unsigned __int16 **a2, __int64 a3)
{
  int ConflictCount; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (((*((_DWORD *)this + 7) & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
  {
    v10 = 0;
    ConflictCount = CConflictInterrupt::GetConflictCount(this, &v10);
    if ( ConflictCount < 0 )
    {
      v6 = 3988LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\shell32\\confirmationui.cpp",
        (const char *)(unsigned int)ConflictCount);
      return (unsigned int)ConflictCount;
    }
    ConflictCount = TResourceStringAllocCopyEx<unsigned short *>(
                      g_hinst,
                      33234 - (unsigned int)(v10 != 1),
                      v5,
                      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                      v8,
                      (char *)a2);
    if ( ConflictCount < 0 )
    {
      v6 = 3990LL;
      goto LABEL_8;
    }
  }
  else
  {
    ConflictCount = TResourceStringAllocCopyEx<unsigned short *>(
                      g_hinst,
                      (unsigned int)(*((_DWORD *)this + 9) != 2) + 16947,
                      a3,
                      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                      v8,
                      (char *)a2);
    if ( ConflictCount < 0 )
    {
      v6 = 3983LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
