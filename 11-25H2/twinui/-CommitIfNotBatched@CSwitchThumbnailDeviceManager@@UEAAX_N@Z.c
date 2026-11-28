/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x18007F1A0
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18007EC40 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(CSwitchThumbnailDeviceManager *this, char a2)
{
  __int64 v4; // rcx
  HTHUMBNAIL *v5; // rdi
  HTHUMBNAIL *v6; // rsi
  void *v7; // rcx

  if ( !*((_DWORD *)this + 35) )
  {
    v4 = *((_QWORD *)this + 2);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( a2 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
      *(GUID *)((char *)this + 152) = GUID_NULL;
      v5 = (HTHUMBNAIL *)*((_QWORD *)this + 13);
      v6 = &v5[*((_QWORD *)this + 14)];
      while ( v5 != v6 )
        DwmUnregisterThumbnail(*v5++);
      v7 = (void *)*((_QWORD *)this + 13);
      if ( v7 )
      {
        CoTaskMemFree(v7);
        *((_QWORD *)this + 13) = 0LL;
      }
      *((_QWORD *)this + 14) = 0LL;
      *((_QWORD *)this + 16) = 0LL;
    }
  }
}
