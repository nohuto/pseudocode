/*
 * XREFs of ?BackfillItems@TargetedContentLayoutHelpers@CreativeFramework@@YAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@AEAV?$vector@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@V?$allocator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@2@@std@@AEAV?$vector@UTile@TargetedContentLayoutHelpers@CreativeFramework@@V?$allocator@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@9@@Z
 * Callers:
 *     ?ProcessLayoutBindings@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAAXPEAUHSTRING__@@V1ShellPlacementTelemetry@Logging@3@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall CreativeFramework::TargetedContentLayoutHelpers::BackfillItems(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 *v3; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned __int64 v8; // r13
  __int64 v9; // rcx
  unsigned __int64 result; // rax
  __int64 *v11; // rbp
  __int64 *v12; // r12
  _BYTE *v13; // rdi
  __int64 v14; // r13
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-B8h]
  _QWORD *v20; // [rsp+40h] [rbp-98h]
  const WCHAR *v21; // [rsp+48h] [rbp-90h] BYREF
  __int64 v22; // [rsp+50h] [rbp-88h]
  __int64 (__fastcall *v23)(__int64, PVOID, __int64, __int64); // [rsp+58h] [rbp-80h]
  __int64 *v24; // [rsp+60h] [rbp-78h] BYREF
  std::_Ref_count_base *v25; // [rsp+68h] [rbp-70h]
  HSTRING_HEADER v26; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v20 = a3;
  v3 = a2;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    v8 = v5;
    v9 = *v3;
    result = (v3[1] - *v3) >> 4;
    if ( v4 >= result )
    {
      return result;
    }
    result = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a3[1] - *a3) >> 3);
    if ( v5 >= result )
    {
      return result;
    }
    v11 = (__int64 *)(v6 + *a3);
    std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
      &v24,
      (__int64 *)(v7 + v9));
    v12 = v24;
    v13 = v11 + 6;
    if ( *((_BYTE *)v24 + 48) )
    {
      ++v4;
      v7 += 16LL;
    }
    else if ( !*v13 )
    {
      v23 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64))(*(_QWORD *)a1 + 48LL);
      v14 = v24[1];
      v22 = *v24;
      if ( (unsigned __int64)v11[3] >= 8 )
      {
        v11 = (__int64 *)*v11;
      }
      v21 = (const WCHAR *)v11;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v21);
      v16 = v23(a1, v15[1].Reserved.Reserved1, v22, v14);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          151LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\tilebinder.cpp",
          (const char *)(unsigned int)v16,
          v17);
      }
      *((_BYTE *)v12 + 48) = 1;
      *v13 = 1;
      ++v4;
      v7 += 16LL;
      ++v5;
      v6 += 56LL;
      if ( v25 )
      {
        std::_Ref_count_base::_Decref(v25);
      }
      goto LABEL_19;
    }
    if ( *v13 )
    {
      v6 += 56LL;
    }
    ++v5;
    if ( !*v13 )
    {
      v5 = v8;
    }
    if ( v25 )
    {
      std::_Ref_count_base::_Decref(v25);
    }
LABEL_19:
    v3 = a2;
    a3 = v20;
  }
}
