/*
 * XREFs of ?SetClip@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DContext::SetClip(CD2DContext *this, __int64 a2, const struct D2D_RECT_F *a3, unsigned int a4)
{
  int v4; // eax
  __int64 v5; // rbp
  CBatchOptimizer *v9; // rcx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  bool v12; // zf
  __int128 v13; // xmm0
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int128 v16; // xmm0
  int v17; // edi
  int v18; // edi
  CDrawListEntryBatch *(__fastcall *v19)(CDrawListEntryBatch *, char); // rax
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *((_DWORD *)this + 88);
  v5 = 0LL;
  if ( v4 )
  {
    a2 = (unsigned int)(v4 - 1);
    v5 = *(_QWORD *)(*((_QWORD *)this + 41) + 8 * a2);
  }
  if ( !*((_BYTE *)this + 437)
    || *((_BYTE *)this + 439)
    || a4 != *((_DWORD *)this + 104)
    || a3->left != *((float *)this + 100)
    || a3->top != *((float *)this + 101)
    || a3->right != *((float *)this + 102)
    || a3->bottom != *((float *)this + 103) )
  {
    if ( *((_QWORD *)this + 17) )
    {
      v9 = (CBatchOptimizer *)*((_QWORD *)this + 18);
      if ( v9 )
      {
        CBatchOptimizer::Flush(v9);
      }
      v10 = *((_QWORD *)this + 17);
      *(_DWORD *)(v10 + 44) = *((_DWORD *)this + 8);
      *(_QWORD *)(v10 + 32) = 0LL;
      v11 = (volatile signed __int32 *)*((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = 0LL;
      if ( v11 )
      {
        CD2DContext::EnsureBeginDraw(this, a2, (__int64)a3);
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**((_QWORD **)this + 26) + 120LL))(
          *((_QWORD *)this + 26),
          v11);
        v17 = _InterlockedDecrement(v11 + 2);
        if ( v17 < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        if ( !v17 )
        {
          if ( _InterlockedAdd(v11 + 2, 1u) <= 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 40LL))(v11);
          v18 = _InterlockedDecrement(v11 + 2);
          if ( v18 < -1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              38LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          if ( !v18 )
          {
            if ( _InterlockedDecrement(v11 + 2) < -1 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                38LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            v19 = *(CDrawListEntryBatch *(__fastcall **)(CDrawListEntryBatch *, char))(*(_QWORD *)v11 + 32LL);
            if ( v19 == CDrawListEntryBatch::`scalar deleting destructor' )
            {
              CDrawListEntryBatch::~CDrawListEntryBatch((CDrawListEntryBatch *)v11);
              operator delete((void *)v11);
            }
            else
            {
              v19((CDrawListEntryBatch *)v11, 1);
            }
          }
        }
      }
    }
    v12 = *(_BYTE *)(v5 + 78) == 0;
    v13 = (__int128)*a3;
    *(_DWORD *)(v5 + 68) = a4;
    *(_OWORD *)(v5 + 52) = v13;
    if ( !v12 )
    {
      v14 = *(_QWORD *)(v5 + 16);
      v20 = *(_OWORD *)&_xmm;
      v21 = 0LL;
      (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v14 + 200) + 240LL))(*(_QWORD *)(v14 + 200), &v20);
      v15 = *(_QWORD *)(v14 + 208);
      *(_BYTE *)(v14 + 439) = 0;
      v16 = *(_OWORD *)(v5 + 52);
      *(_DWORD *)(v14 + 416) = a4;
      *(_OWORD *)(v14 + 400) = v16;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 80LL))(v15, v5 + 52, a4);
    }
    *(_BYTE *)(v5 + 77) = 1;
  }
}
