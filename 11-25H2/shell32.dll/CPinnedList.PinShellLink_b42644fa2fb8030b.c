/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR *v8; // rbx
  int BackupLnk; // edi
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v15)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 **); // rdi
  __int64 v16; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  LPWSTR *ppwsz; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+70h] [rbp-90h] BYREF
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
      BackupLnk = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1784LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
LABEL_5:
      v7 = BackupLnk;
      goto LABEL_31;
    }
    v10 = SHStrDupW(psz, ppwsz);
    BackupLnk = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1785LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
      goto LABEL_5;
    }
    v18 = 0LL;
    BackupLnk = CBackupLocationManager::CreateBackupLnk((PCWSTR *)v8, a2, a3, (LPITEMIDLIST *)&v18);
    if ( BackupLnk < 0 )
    {
      v11 = 1788LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)BackupLnk);
LABEL_12:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
      goto LABEL_8;
    }
    BackupLnk = SetPinSourceForPinnedItem((ITEMIDLIST *)v18, (ITEMIDLIST **)&v18, 0);
    if ( BackupLnk < 0 )
    {
      v11 = 1789LL;
      goto LABEL_11;
    }
    BackupLnk = CacheAppIDInIDList(v18, &v18);
    if ( BackupLnk < 0 )
    {
      v11 = 1790LL;
      goto LABEL_11;
    }
    *(_OWORD *)hdsa = 0LL;
    BackupLnk = CPinList::Load(hdsa, (CPinnedList *)((char *)this - 16));
    if ( BackupLnk >= 0 )
    {
      appended = CPinList::AppendPidl(hdsa, (CPinnedList *)((char *)this - 16), (const ITEMIDLIST *)v18);
      if ( appended >= 0 )
      {
        ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
        PINENTRY::UpdateShellLink(ItemPtr);
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v15 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 **))(*(_QWORD *)this + 88LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
        v21 = -1LL;
        v22 = -1LL;
        BackupLnk = v15(this, v18, &v20);
        if ( BackupLnk >= 0 )
        {
          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
          {
            TaskbarPinningTelemetry::PinningActivity::PinnedListAdded((__int64)v24, v20, Filename);
          }
          BackupLnk = CPinList::Save(hdsa, (CPinnedList *)((char *)this - 16));
          if ( BackupLnk >= 0 )
          {
            CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v18, 0);
            wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64 *)v24,
              0);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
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
          v16,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)BackupLnk);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
        goto LABEL_20;
      }
      BackupLnk = -2147024882;
      v12 = 1795LL;
    }
    else
    {
      v12 = 1793LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)BackupLnk);
LABEL_20:
    CPinList::~CPinList((CPinList *)hdsa);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1781LL,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity(v24);
  return v7;
}
