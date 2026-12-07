/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ
 *     ?GetLength@CGameEntry@@UEAAJPEAK@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, struct KnownGameList::IGameEntry **a2)
{
  CGameEntry *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  void (*v7)(void); // rax
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  int v11; // esi
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rax
  __int64 (__fastcall *v13)(CGameEntry *, unsigned int *); // rax
  int Length; // eax
  unsigned int v15; // edi
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rax
  volatile signed __int32 *v20; // rcx
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rax
  __int64 (__fastcall *v22)(volatile signed __int32 *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v24; // [rsp+68h] [rbp+10h] BYREF
  void *v25; // [rsp+70h] [rbp+18h] BYREF
  _DWORD *v26; // [rsp+78h] [rbp+20h]

  v24 = 0;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *((_DWORD *)this + 6) )
    {
      v4 = 0LL;
      v26 = 0LL;
      v5 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
      v6 = v5;
      v25 = v5;
      if ( v5 )
      {
        *(_QWORD *)v5 = &Microsoft::WRL::ChainInterfaces<IHolographicPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
        v5[3] = 1;
        *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          v7 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
          if ( (char *)v7 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
          {
            Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
          }
          else
          {
            v7();
          }
        }
        *(_QWORD *)v6 = &CGameEntry::`vftable';
        *((_QWORD *)v6 + 2) = 0LL;
        *((_QWORD *)v6 + 3) = 0LL;
        *((_QWORD *)v6 + 4) = 0LL;
        *((_QWORD *)v6 + 5) = 0LL;
        v6[12] = 0;
        *((_WORD *)v6 + 26) = 0;
        *((_QWORD *)v6 + 7) = 0LL;
        *((_QWORD *)v6 + 8) = 0LL;
        *((_QWORD *)v6 + 9) = 0LL;
        v25 = 0LL;
        v8 = *((_DWORD *)this + 6);
        v9 = *((_QWORD *)this + 2);
        *((_QWORD *)v6 + 2) = v9;
        *((_QWORD *)v6 + 3) = v9;
        v6[8] = v8;
        v10 = CGameEntry::CompleteInitialization((CGameEntry *)v6);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1200LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)(unsigned int)v10);
          v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
          if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v6);
          }
          else
          {
            v22(v6);
          }
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v25);
        }
        else
        {
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
          v4 = (CGameEntry *)v6;
          v26 = v6;
          v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
          if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v6);
          }
          else
          {
            v12(v6);
          }
          v11 = 0;
        }
      }
      else
      {
        v11 = -2147024882;
      }
      if ( v11 >= 0 )
      {
        v13 = *(__int64 (__fastcall **)(CGameEntry *, unsigned int *))(*(_QWORD *)v4 + 80LL);
        if ( v13 == CGameEntry::GetLength )
        {
          Length = CGameEntry::GetLength(v4, &v24);
        }
        else
        {
          Length = v13(v4, &v24);
        }
        v15 = Length;
        if ( Length < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1541LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)(unsigned int)Length);
          v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
          v20 = (volatile signed __int32 *)v4;
          if ( v19 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
          {
LABEL_35:
            v19(v20);
            return v15;
          }
        }
        else
        {
          v16 = *((_DWORD *)this + 6);
          v17 = v24;
          if ( v24 <= v16 )
          {
            *((_DWORD *)this + 6) = v16 - v24;
            *((_QWORD *)this + 2) += v17;
            *a2 = v4;
            return 0LL;
          }
          v15 = -2147024883;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1543LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8007000DLL);
          v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
          v20 = (volatile signed __int32 *)v4;
          if ( v19 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
          {
            goto LABEL_35;
          }
        }
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v20);
        return v15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1539LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v11);
      if ( v4 )
      {
        v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
        if ( v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release((volatile signed __int32 *)v4);
        }
        else
        {
          v21((volatile signed __int32 *)v4);
        }
      }
      return (unsigned int)v11;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1530LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
