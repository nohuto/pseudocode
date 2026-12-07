/*
 * XREFs of ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 * Callers:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     EngUpdateDeviceSurface
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     <none>
 */

void __fastcall RGNOBJ::vSwap(RGNOBJ *this, struct RGNOBJ *a2)
{
  int v4; // r10d
  __int64 *v5; // rbx
  _QWORD *v6; // r15
  __int64 v7; // rsi
  _QWORD *v8; // rbp
  __int64 **v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  _QWORD *v18; // rbx
  __int64 *v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // rbx
  __int64 *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rax

  v4 = *(_DWORD *)(*(_QWORD *)this + 76LL);
  *(_DWORD *)(*(_QWORD *)this + 76LL) = *(_DWORD *)(*(_QWORD *)a2 + 76LL);
  *(_DWORD *)(*(_QWORD *)a2 + 76LL) = v4;
  v5 = (__int64 *)(*(_QWORD *)this + 80LL);
  v6 = (_QWORD *)(*(_QWORD *)a2 + 80LL);
  v7 = *v5;
  v8 = (_QWORD *)*v6;
  if ( *(_QWORD *)this != -80LL )
  {
    if ( *(__int64 **)(v7 + 8) != v5 )
    {
      goto LABEL_25;
    }
    v9 = *(__int64 ***)(*(_QWORD *)this + 88LL);
    if ( *v9 != v5 )
    {
      goto LABEL_25;
    }
    *v9 = (__int64 *)v7;
    *(_QWORD *)(v7 + 8) = v9;
    v5[1] = (__int64)v5;
    *v5 = (__int64)v5;
  }
  v10 = (_QWORD *)(*(_QWORD *)a2 + 80LL);
  if ( *(_QWORD *)a2 != -80LL )
  {
    v11 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_25;
    }
    v12 = *(_QWORD **)(*(_QWORD *)a2 + 88LL);
    if ( (_QWORD *)*v12 != v10 )
    {
      goto LABEL_25;
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    v10[1] = v10;
    *v10 = v10;
  }
  v13 = *(_QWORD *)this;
  *(_QWORD *)this = *(_QWORD *)a2;
  *(_QWORD *)a2 = v13;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13);
  if ( CurrentThreadWin32Thread )
  {
    v16 = *CurrentThreadWin32Thread;
    if ( v16 )
    {
      if ( v16 != -8 )
      {
        if ( (__int64 *)v7 != v5 )
        {
          v17 = *(_QWORD *)this;
          v18 = (_QWORD *)(*(_QWORD *)this + 80LL);
          if ( *(_QWORD *)this != -80LL )
          {
            v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v15);
            if ( !v19 || (v15 = *v19) == 0 )
            {
              v18[2] = v17;
              v18[3] = CleanUpRegion;
LABEL_17:
              v18[1] = v18;
              *v18 = v18;
              goto LABEL_18;
            }
            v27 = v15 + 8;
            v18[2] = v17;
            v18[3] = CleanUpRegion;
            if ( v15 == -8 )
            {
              goto LABEL_17;
            }
            v15 = *(_QWORD *)(v15 + 96);
            v28 = (_QWORD *)(v27 + 88);
            if ( *(_QWORD **)(v15 + 8) != v28 )
            {
              goto LABEL_25;
            }
            *v18 = v15;
            v18[1] = v28;
            *(_QWORD *)(v15 + 8) = v18;
            *v28 = v18;
          }
        }
LABEL_18:
        if ( v8 != v6 )
        {
          v20 = *(_QWORD **)a2;
          v21 = v20 + 10;
          if ( v20 != (_QWORD *)-80LL )
          {
            v22 = (__int64 *)PsGetCurrentThreadWin32Thread(v15);
            if ( !v22 || (v23 = *v22) == 0 )
            {
              v20[12] = v20;
              v20[13] = CleanUpRegion;
LABEL_23:
              v20[11] = v20 + 10;
              *v21 = v21;
              return;
            }
            v20[12] = v20;
            v20[13] = CleanUpRegion;
            v24 = v23 + 8;
            if ( !v24 )
            {
              goto LABEL_23;
            }
            v25 = *(_QWORD *)(v24 + 88);
            v26 = (_QWORD *)(v24 + 88);
            if ( *(_QWORD **)(v25 + 8) == v26 )
            {
              *v21 = v25;
              v20[11] = v26;
              *(_QWORD *)(v25 + 8) = v21;
              *v26 = v21;
              return;
            }
LABEL_25:
            __fastfail(3u);
          }
        }
      }
    }
  }
}
