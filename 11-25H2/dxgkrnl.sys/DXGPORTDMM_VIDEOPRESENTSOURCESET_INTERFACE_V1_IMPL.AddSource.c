/*
 * XREFs of ?AddSource@DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@PEBU_D3DKMDT_VIDEO_PRESENT_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DMMVIDEOPRESENTSOURCE@@QEAA@QEAVDMMVIDEOPRESENTSOURCESET@@I@Z
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddSource@DMMVIDEOPRESENTSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDEOPRESENTSOURCE@@@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDEOPRESENTSOURCESET@@PEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@@@SAPEAVDMMVIDEOPRESENTSOURCESET@@PEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@@Z
 *     ?ReleaseDdiEnumerator@DMMVIDEOPRESENTSOURCESET@@QEAAJPEBU_D3DKMDT_VIDEO_PRESENT_SOURCE@@@Z
 */

__int64 __fastcall DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::AddSource(
        DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *this,
        const struct _D3DKMDT_VIDEO_PRESENT_SOURCE *a2,
        const struct _D3DKMDT_VIDEO_PRESENT_SOURCE *a3)
{
  __int64 v5; // rax
  __int64 result; // rax
  struct DMMVIDEOPRESENTSOURCESET *v7; // rbx
  DMMVIDEOPRESENTSOURCE *v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  DMMVIDEOPRESENTSOURCE *v14; // [rsp+30h] [rbp+8h] BYREF
  DMMVIDEOPRESENTSOURCE *v15; // [rsp+38h] [rbp+10h] BYREF

  v5 = WdLogNewEntry5_WdTrace(this, a2);
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = this;
  WdLogGlobalForLineNumber = 141;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    result = 3223192324LL;
    WdLogGlobalForLineNumber = 147;
    return result;
  }
  v7 = (struct DMMVIDEOPRESENTSOURCESET *)ExposedViaHandle<DMMVIDEOPRESENTSOURCESET,D3DKMDT_HVIDEOPRESENTSOURCESET__ *>::GetFromHandle((__int64)this);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192341LL;
    WdLogGlobalForLineNumber = 161;
    return result;
  }
  v8 = (DMMVIDEOPRESENTSOURCE *)operator new(0x88uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v8 = DMMVIDEOPRESENTSOURCE::DMMVIDEOPRESENTSOURCE(v8, v7, a2->Id);
  }
  v14 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(6LL, (__int64)v7);
    WdLogGlobalForLineNumber = 180;
    LODWORD(v9) = -1073741801;
LABEL_11:
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v14);
    return (unsigned int)v9;
  }
  v14 = 0LL;
  v15 = v8;
  v10 = DMMVIDEOPRESENTSOURCESET::AddSource((__int64)v7, (__int64 *)&v15);
  v9 = v10;
  if ( v10 < 0 )
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11);
    v13[3] = 0LL;
    v13[4] = v7;
    v13[5] = v9;
    WdLogGlobalForLineNumber = 194;
    goto LABEL_11;
  }
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v14);
  return DMMVIDEOPRESENTSOURCESET::ReleaseDdiEnumerator(v7, a2);
}
