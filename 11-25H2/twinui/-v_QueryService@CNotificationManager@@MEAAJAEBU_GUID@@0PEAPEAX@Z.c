/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800995A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x180105A84 (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010B624 (--$As@UIServiceProvider@@@-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x180279854 (-_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // eax
  int v9; // ebx
  struct IWpnPlatform *v10; // rbx
  __int64 (__fastcall *v11)(struct IWpnPlatform *, GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  struct IWpnPlatform *v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF

  v19[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  v8 = CNotificationManager::_GetOrInitializeNotificationPlatform((CNotificationManager *)((char *)this - 80), v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v19[0];
    v21 = 0LL;
    v11 = **(__int64 (__fastcall ***)(struct IWpnPlatform *, GUID *, __int64 *))v19[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v12 = v11(v10, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v21);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 222LL;
LABEL_5:
      v14 = (unsigned int)v12;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_19;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v21 + 24LL))(
            v21,
            a2,
            a3,
            a4);
    v9 = v15;
    if ( v15 == -2147417848 || (v16 = v15 + 2147023179, v16 <= 9) && (v17 = 545, _bittest(&v17, v16)) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      v12 = CNotificationManager::_ResetNotificationPlatform((CNotificationManager *)((char *)this - 80), v19);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 228LL;
        goto LABEL_5;
      }
      v12 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(v19, &v21);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 229LL;
        goto LABEL_5;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v21 + 24LL))(
              v21,
              a2,
              a3,
              a4);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 230LL;
        goto LABEL_5;
      }
    }
    else if ( v9 < 0 )
    {
      v14 = (unsigned int)v9;
      v13 = 234LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  return (unsigned int)v9;
}
