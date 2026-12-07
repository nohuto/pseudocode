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
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEFBU_ITEMIDLIST@@H@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEFBU_ITEMIDLIST@@@Z
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEFAU_ITEMIDLIST@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPVOID *v8; // rbx
  int v9; // edi
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v15)(CPinnedList *, struct _ITEMIDLIST *, __int128 *); // rdi
  __int64 v16; // rdx
  struct _ITEMIDLIST *v18; // [rsp+30h] [rbp-D0h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  LPWSTR *ppwsz; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR Filename[264]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  memset_0(v23, 0, sizeof(v23));
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v23);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 104LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
    v8 = (LPVOID *)ppwsz;
    if ( !ppwsz )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2286LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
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
        2287LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      CBackupLocationManager::`scalar deleting destructor'(v8);
      goto LABEL_5;
    }
    v18 = 0LL;
    v9 = CBackupLocationManager::CreateBackupLnk((PCWSTR *)v8, a2, a3, &v18);
    if ( v9 < 0 )
    {
      v11 = 2290LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
      goto LABEL_8;
    }
    v9 = SetPinSourceForPinnedItem(v18, &v18, 0);
    if ( v9 < 0 )
    {
      v11 = 2291LL;
      goto LABEL_11;
    }
    v9 = CacheAppIDInIDList(v18, &v18);
    if ( v9 < 0 )
    {
      v11 = 2292LL;
      goto LABEL_11;
    }
    *(_OWORD *)hdsa = 0LL;
    v9 = CPinList::Load((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
    if ( v9 >= 0 )
    {
      appended = CPinList::AppendPidl((int **)hdsa, (CPinnedList *)((char *)this - 16), v18);
      if ( appended >= 0 )
      {
        ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
        PINENTRY::UpdateShellLink(ItemPtr);
        v21 = 0LL;
        v20 = 0uLL;
        v15 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST *, __int128 *))(*(_QWORD *)this + 88LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        *((_QWORD *)&v20 + 1) = -1LL;
        v21 = -1LL;
        v9 = v15(this, v18, &v20);
        if ( v9 >= 0 )
        {
          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
          {
            TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
              (__int64)v23,
              (unsigned __int16 *)v20,
              Filename,
              17);
          }
          v9 = CPinList::Save(hdsa, (CPinnedList *)((char *)this - 16));
          if ( v9 >= 0 )
          {
            CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v18, 0);
            wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64 *)v23,
              0);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
            CPinList::~CPinList((CPinList *)hdsa);
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
            CBackupLocationManager::`scalar deleting destructor'(v8);
            v7 = 0;
            goto LABEL_31;
          }
          v16 = 2312LL;
        }
        else
        {
          v16 = 2305LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        goto LABEL_20;
      }
      v9 = -2147024882;
      v12 = 2297LL;
    }
    else
    {
      v12 = 2295LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v9);
LABEL_20:
    CPinList::~CPinList((CPinList *)hdsa);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2283LL,
    (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity(v23);
  return v7;
}
