/*
 * XREFs of ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 *     ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 *     ?SetDcompTarget@CDWMDisplay@@QEAAXPEAUIDCompositionRenderTargetPartner@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopManager::ReleaseDCompResources(CDesktopManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CDWMDisplay **v5; // rdi
  __int64 v6; // rsi
  CBaseObject *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  CDWMDXGIEnumeration *v11; // rcx
  CDWMDisplaySet *v12; // rcx
  void *v13[3]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-10h]

  CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)v13);
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
    v3 = *((_QWORD *)this + 10);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      *((_QWORD *)this + 10) = 0LL;
    }
  }
  v4 = *((_QWORD *)this + 18);
  if ( v4 && (int)CDWMDisplaySet::GetAllDisplaysNoRef(v4, (__int64)v13) >= 0 && v14 )
  {
    v5 = (CDWMDisplay **)v13[0];
    v6 = v14;
    do
    {
      CDWMDisplay::SetDcompTarget(*v5++, 0LL);
      --v6;
    }
    while ( v6 );
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    CBaseObject::Release(v7);
    *((_QWORD *)this + 12) = 0LL;
  }
  v8 = *((_QWORD *)this + 11);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *((_QWORD *)this + 11) = 0LL;
  }
  v9 = *((_QWORD *)this + 6);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 32);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (CDWMDXGIEnumeration *)*((_QWORD *)this + 17);
  if ( v11 )
  {
    CDWMDXGIEnumeration::Release(v11);
    *((_QWORD *)this + 17) = 0LL;
  }
  v12 = (CDWMDisplaySet *)*((_QWORD *)this + 18);
  if ( v12 )
  {
    CDWMDisplaySet::Release(v12);
    *((_QWORD *)this + 18) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(v13);
}
