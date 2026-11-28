/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x180121724
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1801215EC (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x180120B54 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801219DC (-Close@ResourceHolder@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z @ 0x180350558 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1687656760@@@details@wil@@QEAA_NXZ @ 0x1803506C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1687656760@@@details@wil@@QEAA_NX.c)
 *     ?FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180350778 (-FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4)
{
  DWORD Resource; // eax
  unsigned int v7; // edi
  unsigned int v8; // edi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  LibraryCache *v11; // rcx
  _DWORD *v12; // rcx
  char IsEnabled; // al
  unsigned __int64 v14; // rcx
  bool v15; // cc

  if ( !*((_QWORD *)this + 5) && !*((_QWORD *)this + 6) )
  {
    if ( !a2 )
      return 87LL;
    if ( a3 || a4 )
      Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
    else
      Resource = ResourceHolder::LoadResourceFromFile(this, a2);
    v7 = Resource;
    if ( Resource )
      goto LABEL_32;
    v8 = *((_DWORD *)this + 6);
    if ( v8 > 0x10 )
    {
      ProcessHeap = GetProcessHeap();
      v10 = HeapAlloc(ProcessHeap, 0, v8);
      *((_QWORD *)this + 8) = v10;
      if ( !v10 )
      {
        v7 = 14;
LABEL_32:
        ResourceHolder::Close(this);
        return v7;
      }
      memcpy_0(v10, *(const void **)this, *((unsigned int *)this + 6));
      if ( *((_QWORD *)this + 5) )
      {
        FreeResource(*((HGLOBAL *)this + 4));
        LibraryCache::FreeLibrary(v11, *((HINSTANCE *)this + 5));
        *(_QWORD *)this = 0LL;
        *((_QWORD *)this + 4) = 0LL;
        *((_QWORD *)this + 5) = 0LL;
      }
      if ( *((_QWORD *)this + 6) )
      {
        UnmapViewOfFile(*(LPCVOID *)this);
        CloseHandle(*((HANDLE *)this + 7));
        CloseHandle(*((HANDLE *)this + 6));
        *((_QWORD *)this + 7) = 0LL;
        *((_QWORD *)this + 6) = 0LL;
      }
      v12 = (_DWORD *)*((_QWORD *)this + 8);
      *(_QWORD *)this = v12;
      *((_QWORD *)this + 1) = v12;
      if ( *v12 == 1296650819 )
      {
        if ( (v12[2] & 0xFFFF0000) > 0x10000 )
        {
          v7 = 15035;
          goto LABEL_32;
        }
        if ( v12[2] < 0x10003u )
        {
          v7 = 15034;
          goto LABEL_32;
        }
        if ( v12[1] <= *((_DWORD *)this + 6) )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1687656760>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1687656760>::GetImpl'::`2'::impl);
          v14 = 20LL * *(unsigned int *)(*((_QWORD *)this + 1) + 12LL);
          if ( IsEnabled )
          {
            if ( v14 <= 0xFFFFFFFF && (int)v14 + 16 >= (unsigned int)v14 )
            {
              v15 = (unsigned int)(v14 + 16) <= *((_DWORD *)this + 6);
              goto LABEL_29;
            }
          }
          else if ( v14 <= 0xFFFFFFFF )
          {
            v15 = (unsigned int)v14 <= *((_DWORD *)this + 6);
LABEL_29:
            if ( v15 )
              return 0LL;
          }
        }
      }
    }
    v7 = 13;
    goto LABEL_32;
  }
  return 4317LL;
}
