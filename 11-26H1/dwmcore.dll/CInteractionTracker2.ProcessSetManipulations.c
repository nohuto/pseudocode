/*
 * XREFs of ?ProcessSetManipulations@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@std@@@?$vector@U?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@std@@V?$allocator@U?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@std@@@2@@std@@AEAAPEAU?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@1@QEAU21@$$QEAU21@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?ProcessSetManipulations@InteractionSourceManager@@QEAAXAEBV?$vector@U?$pair@PEAVCManipulation@@PEAVCInteraction@@@std@@V?$allocator@U?$pair@PEAVCManipulation@@PEAVCInteraction@@@std@@@2@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::ProcessSetManipulations(
        CInteractionTracker2 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // rsi
  _DWORD *v6; // rdi
  __int64 *v7; // r13
  __int64 *v8; // r15
  int v9; // r12d
  __int64 v10; // rbx
  __int64 v11; // rax
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  v4 = (__int64 *)*((_QWORD *)this + 125);
  v6 = (_DWORD *)*((_QWORD *)this + 50);
  if ( (((*((_QWORD *)this + 51) - (_QWORD)v6) ^ ((__int64)(*((_QWORD *)this + 126) - (_QWORD)v4) >> 1)) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      676LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker2.cpp",
      a4);
  }
  v7 = (__int64 *)*((_QWORD *)this + 123);
  v8 = (__int64 *)*((_QWORD *)this + 122);
  v9 = 0;
  v14 = 0LL;
  v15 = 0LL;
  while ( v8 != v7 )
  {
    v10 = *v8;
    v17 = *v8;
    Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef(&v17);
    if ( v6 == *((_DWORD **)this + 51) || *v6 != v9 )
    {
      v13 = (unsigned __int64)v10;
      if ( *((_QWORD *)&v14 + 1) == v15 )
      {
        std::vector<std::pair<CResource *,enum MIL_RESOURCE_TYPE>>::_Emplace_reallocate<std::pair<CResource *,enum MIL_RESOURCE_TYPE>>(
          (void **)&v14,
          *((__int64 *)&v14 + 1),
          &v13);
      }
      else
      {
        **((_OWORD **)&v14 + 1) = v13;
        *((_QWORD *)&v14 + 1) += 16LL;
      }
    }
    else
    {
      v11 = *v4;
      *(_QWORD *)&v12 = v10;
      *((_QWORD *)&v12 + 1) = v11;
      if ( *((_QWORD *)&v14 + 1) == v15 )
      {
        std::vector<std::pair<CResource *,enum MIL_RESOURCE_TYPE>>::_Emplace_reallocate<std::pair<CResource *,enum MIL_RESOURCE_TYPE>>(
          (void **)&v14,
          *((__int64 *)&v14 + 1),
          &v12);
      }
      else
      {
        **((_OWORD **)&v14 + 1) = v12;
        *((_QWORD *)&v14 + 1) += 16LL;
      }
      ++v6;
      ++v4;
    }
    ++v9;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ++v8;
  }
  InteractionSourceManager::ProcessSetManipulations((CResource **)this + 66, (const struct CManipulation ***)&v14);
  if ( (_QWORD)v14 )
  {
    std::_Deallocate<16>((void *)v14, (v15 - v14) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
