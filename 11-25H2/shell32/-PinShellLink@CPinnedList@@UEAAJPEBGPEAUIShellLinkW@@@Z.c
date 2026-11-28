/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804B8C30
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z @ 0x18040DEF0 (-PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800666C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DD0A0 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18013556C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801C4174 (--1CPinList@@QEAA@XZ.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801E1AD8 (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18020B798 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180221AAC (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1804B3128 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804B3A5C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B4C24 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x1804B8F88 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804B97B0 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804BAA58 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1804BAAFC (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804BB050 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR *v8; // rbx
  int v9; // edi
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v15)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, void **); // rdi
  __int64 v16; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-C8h] BYREF
  void *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  LPWSTR *ppwsz; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24[42]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR Filename[264]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v24);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 96LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
    v8 = ppwsz;
    if ( !ppwsz )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F8,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
LABEL_5:
      v7 = v9;
      goto LABEL_31;
    }
    v10 = SHStrDupW(psz, ppwsz);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F9,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
      goto LABEL_5;
    }
    v18 = 0LL;
    v9 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v8, a2, a3, &v18);
    if ( v9 < 0 )
    {
      v11 = 1788LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
      goto LABEL_8;
    }
    v9 = SetPinSourceForPinnedItem((ITEMIDLIST *)v18, (ITEMIDLIST **)&v18, 0);
    if ( v9 < 0 )
    {
      v11 = 1789LL;
      goto LABEL_11;
    }
    v9 = CacheAppIDInIDList(v18, &v18);
    if ( v9 < 0 )
    {
      v11 = 1790LL;
      goto LABEL_11;
    }
    *(_OWORD *)hdsa = 0LL;
    v9 = CPinList::Load(hdsa, (CPinnedList *)((char *)this - 16));
    if ( v9 >= 0 )
    {
      appended = CPinList::AppendPidl(hdsa, (CPinnedList *)((char *)this - 16), (const ITEMIDLIST *)v18);
      if ( appended >= 0 )
      {
        ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
        PINENTRY::UpdateShellLink(ItemPtr);
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v15 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, void **))(*(_QWORD *)this + 88LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        v21 = -1LL;
        v22 = -1LL;
        v9 = v15(this, v18, &v20);
        if ( v9 >= 0 )
        {
          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
            TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v24, v20, Filename);
          v9 = CPinList::Save((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
          if ( v9 >= 0 )
          {
            CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v18, 0);
            wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v24,
              0);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
            CPinList::~CPinList((CPinList *)hdsa);
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
            CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
            v7 = 0;
            goto LABEL_31;
          }
          v16 = 1810LL;
        }
        else
        {
          v16 = 1803LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        goto LABEL_20;
      }
      v9 = -2147024882;
      v12 = 1795LL;
    }
    else
    {
      v12 = 1793LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
LABEL_20:
    CPinList::~CPinList((CPinList *)hdsa);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6F5,
    (int)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v24);
  return v7;
}
