/*
 * XREFs of ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??0CGameEntry@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VPositionerPriority@@@WRL@Microsoft@@QEAAXPEAVPositionerPriority@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
        _QWORD *a1,
        struct KnownGameList::IGameEntry **a2)
{
  CGameEntry *v4; // rax
  CGameEntry *v6; // rax
  struct KnownGameList::IGameEntry *v7; // rdx
  CGameEntry *v8; // rbx
  int v9; // edi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rax
  volatile signed __int32 *v11; // rcx
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rax
  CGameEntry *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CGameEntry *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v6 = CGameEntry::CGameEntry(v4);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<PositionerPriority>::Attach((__int64 *)&v13, (__int64)v6);
  v14 = 0LL;
  v7 = *a2;
  v8 = v13;
  v9 = CGameEntry::RuntimeClassInitialize(v13, v7);
  if ( v9 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(CGameEntry *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_7672fec8_528f_493d_ac6f_80c610e495a4,
           a1);
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    v11 = (volatile signed __int32 *)v8;
    if ( v12 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
    {
      v12((volatile signed __int32 *)v8);
      goto LABEL_11;
    }
  }
  else
  {
    if ( !v8 )
    {
      goto LABEL_11;
    }
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    v11 = (volatile signed __int32 *)v8;
    if ( v10 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
    {
      v10((volatile signed __int32 *)v8);
      goto LABEL_11;
    }
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v11);
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v14);
  return (unsigned int)v9;
}
