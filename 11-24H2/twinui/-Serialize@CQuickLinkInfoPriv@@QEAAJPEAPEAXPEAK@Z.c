/*
 * XREFs of ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1802F46A0
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1802F493C (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ @ 0x1801864A4 (-InitFromMemory@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ.c)
 *     ??$SetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBGK@Z @ 0x1802F33E4 (--$SetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBGK@Z.c)
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x1802F4578 (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Serialize(CQuickLinkInfoPriv *this, void **a2, unsigned int *a3)
{
  int v6; // ebx
  int v7; // r9d
  int v8; // r9d
  __int16 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  void *v12; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v12 = 0LL;
  v6 = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromMemory(&v12);
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = *((_QWORD *)this + 5);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, L"appId", &v10);
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = *((_QWORD *)this + 7);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, L"acId", &v10);
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = *((_QWORD *)this + 6);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, L"packageId", &v10);
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = *((_QWORD *)this + 1);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, L"Title", &v10);
  if ( v6 < 0 )
    goto LABEL_21;
  if ( *((_QWORD *)this + 2) )
  {
    v11 = *((_QWORD *)this + 2);
    v10 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(
           v12,
           L"Application",
           &v10);
  }
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = *((_QWORD *)this + 3);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(
         v12,
         L"IconReference",
         &v10);
  if ( v6 < 0 )
    goto LABEL_21;
  if ( *((_QWORD *)this + 4) )
  {
    v11 = *((_QWORD *)this + 4);
    v10 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(v12, L"targetId", &v10);
    if ( v6 < 0 )
      goto LABEL_21;
  }
  v7 = *((_DWORD *)this + 16);
  if ( v7 )
  {
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SetStringVector<unsigned short const *>(
           (__int64 *)&v12,
           (__int64)L"dataPackageFormats",
           *((_QWORD *)this + 9),
           v7);
    if ( v6 < 0 )
      goto LABEL_21;
  }
  v8 = *((_DWORD *)this + 17);
  if ( v8 )
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SetStringVector<unsigned short const *>(
           (__int64 *)&v12,
           (__int64)L"fileExtensions",
           *((_QWORD *)this + 10),
           v8);
  if ( v6 < 0
    || (v10 = 19,
        LODWORD(v11) = *((_DWORD *)this + 22),
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)v12 + 32LL))(
               v12,
               L"activationCount",
               &v10),
        v6 < 0) )
  {
LABEL_21:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        v6);
    }
  }
  else
  {
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
           a2,
           a3);
  }
  if ( v12 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v6;
}
