/*
 * XREFs of ??1CFDFolderNotifySource@@AEAA@XZ
 * Callers:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CFDFolderNotifySource::~CFDFolderNotifySource(CFDFolderNotifySource *this)
{
  void *v2; // rcx
  char *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-18h]

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 1) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 3));
  if ( *((_DWORD *)this + 8) )
  {
    LODWORD(v4) = 0;
    SHQueueUserWorkItem(
      (__int64)CFDFolderNotifySource::s_CleanUpThreadProc,
      *((unsigned int *)this + 8),
      0LL,
      0LL,
      0LL,
      0LL,
      v4);
  }
}
