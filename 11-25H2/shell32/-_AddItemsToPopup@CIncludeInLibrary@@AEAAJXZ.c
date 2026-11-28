/*
 * XREFs of ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x180527C1C
 * Callers:
 *     ?OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1805270E0 (-OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1805274F0 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18021663C (ShouldAllowLibraryEditing.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x180527AD0 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibrary::_AddItemsToPopup(CIncludeInLibrary *this)
{
  unsigned int v1; // ebx
  int v3; // esi
  void **v4; // r14
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  unsigned int i; // r15d
  _QWORD **v9; // rax
  __int64 v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v13; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v4 = (void **)((char *)this + 96);
    if ( !*((_QWORD *)this + 12) )
    {
      v5 = *((_QWORD *)this + 9);
      LODWORD(v14) = 0;
      v13 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, &v14, &v13);
      if ( !v3 )
      {
        v6 = (unsigned int)v14;
        *((_DWORD *)this + 22) = 0;
        *v4 = 0LL;
        pv = 0LL;
        v3 = ULongLongMult(v6, 8uLL, (unsigned __int64 *)&pv);
        if ( v3 >= 0 )
          v3 = CTCoAllocPolicy::Alloc(v7, 1, (SIZE_T)pv, v4);
        if ( v3 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(
            *((_QWORD *)this + 8),
            1LL,
            0LL);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
          for ( i = 0; i < (unsigned int)v14; ++i )
          {
            if ( v3 < 0 )
              break;
            if ( (unsigned int)ShouldAllowLibraryEditing(*((struct IShellItem **)v13 + i)) )
            {
              IUnknown_Set((IUnknown **)*v4 + *((int *)this + 22), *((IUnknown **)v13 + i));
              v9 = (_QWORD **)*v4;
              v10 = *((int *)this + 22);
              pv = 0LL;
              v3 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPVOID *))(*v9[v10] + 40LL))(v9[v10], 0LL, &pv);
              if ( v3 >= 0 )
              {
                v3 = CIncludeInLibrary::_AddItemToPopup(
                       this,
                       *((struct IShellItem **)*v4 + *((int *)this + 22)),
                       (const unsigned __int16 *)pv,
                       *((_DWORD *)this + 22));
                CoTaskMemFree(pv);
              }
              ++*((_DWORD *)this + 22);
            }
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
            *((_QWORD *)this + 8),
            1LL,
            0xFFFFFFFFLL);
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
            *((_QWORD *)this + 8),
            1LL,
            1LL);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 128LL))(*((_QWORD *)this + 8), 0LL);
        }
        if ( (_DWORD)v14 )
        {
          do
            SafeRelease<IViewSettings>((__int64 *)v13 + v1++);
          while ( v1 < (unsigned int)v14 );
        }
        CoTaskMemFree(v13);
      }
    }
  }
  return (unsigned int)v3;
}
