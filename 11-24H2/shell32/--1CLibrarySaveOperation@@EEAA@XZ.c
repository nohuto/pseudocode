/*
 * XREFs of ??1CLibrarySaveOperation@@EEAA@XZ @ 0x1805204EC
 * Callers:
 *     ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x180520630 (--_ECLibrarySaveOperation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x180521344 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this)
{
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( *((_DWORD *)this + 5) )
  {
    if ( !*((_DWORD *)this + 4) )
    {
      if ( *((_QWORD *)this + 6) )
      {
        if ( *((_QWORD *)this + 7) )
        {
          if ( *((_QWORD *)this + 3) )
          {
            if ( (int)CLibrarySaveOperation::_EnsureRealItems(this) >= 0 )
            {
              pv = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 4) + 40LL))(
                     *((_QWORD *)this + 4),
                     2147581953LL,
                     &pv) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 6) + 96LL))(*((_QWORD *)this + 6), pv);
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 72LL))(*((_QWORD *)this + 6), 0LL);
                CoTaskMemFree(pv);
              }
            }
          }
        }
      }
    }
  }
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  *(_QWORD *)this = &CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
