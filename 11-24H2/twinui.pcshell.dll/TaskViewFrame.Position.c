/*
 * XREFs of ?Position@TaskViewFrame@@UEAA?AUtagRECT@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRect@Geometry@@QEAA@VRect@Foundation@Windows@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct tagRECT *__fastcall TaskViewFrame::Position(TaskViewFrame *this, struct tagRECT *__return_ptr retstr)
{
  __int64 *v2; // rcx
  __int64 v4; // rax
  signed int v5; // eax
  struct tagRECT v6; // xmm0
  struct tagRECT *result; // rax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9[8]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v10[6]; // [rsp+50h] [rbp-18h] BYREF
  signed int v11; // [rsp+70h] [rbp+8h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 9);
  v9[0] = 0;
  v8 = 0LL;
  v4 = *v2;
  *(_OWORD *)&v9[2] = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 48))(v2, &v8);
  winrt::check_hresult(&v11, v5, v9);
  *(_OWORD *)v9 = v8;
  v6 = *(struct tagRECT *)Geometry::CRect::CRect(v10, (float *)v9);
  result = retstr;
  *retstr = v6;
  return result;
}
