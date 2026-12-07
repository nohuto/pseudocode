/*
 * XREFs of ?SetDesiredPosition@UwpWindowWrapperBase@@AEAAXURect@Foundation@Windows@@W4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z
 * Callers:
 *     _lambda_909b11586af9f9b22b39a9a889554953_::operator()
 *     _lambda_c5527e6a5cdcf12967d2d97adb21a98f_::operator()
 *     _lambda_c74fe2e6a5148d0228f6e42aa2f0b4f9_::operator()
 * Callees:
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::SetDesiredPosition(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v8; // rdx
  float v9; // xmm1_4
  char v10; // bp
  float v11; // xmm1_4
  _OWORD *v12; // r8
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64, _OWORD *); // rax
  char v16; // si
  _OWORD v17[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  *(_BYTE *)(a1 + 488) = 1;
  if ( (a3 & 1) != 0 )
  {
    v9 = *(float *)a2;
    if ( *(float *)(a1 + 472) == *(float *)a2 && *(float *)(a1 + 476) == *(float *)(a2 + 4) )
    {
      a3 &= ~1u;
    }
    else
    {
      *(_DWORD *)(a1 + 476) = *(_DWORD *)(a2 + 4);
      *(float *)(a1 + 472) = v9;
    }
  }
  v10 = 0;
  if ( (a3 & 2) != 0 )
  {
    v11 = *(float *)(a2 + 8);
    if ( *(float *)(a1 + 480) == v11 && *(float *)(a1 + 484) == *(float *)(a2 + 12) )
    {
      a3 &= ~2u;
    }
    else
    {
      v10 = 1;
      *(_DWORD *)(a1 + 484) = *(_DWORD *)(a2 + 12);
      *(float *)(a1 + 480) = v11;
    }
  }
  v12 = (_OWORD *)(a1 + 496);
  v13 = *(_OWORD *)(a1 + 512);
  v17[0] = *(_OWORD *)(a1 + 496);
  v18 = *(_QWORD *)(a1 + 528);
  v17[1] = v13;
  if ( a4 )
  {
    v14 = *(_QWORD *)a1;
    *v12 = *(_OWORD *)a4;
    v15 = *(__int64 (__fastcall **)(__int64, _OWORD *))(v14 + 160);
    *(_OWORD *)(a1 + 512) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(a1 + 528) = *(_QWORD *)(a4 + 32);
    v16 = v15(a1, v17);
  }
  else
  {
    v16 = 0;
  }
  if ( (a3 & 3) != 0 || v16 )
  {
    LOBYTE(v12) = v16;
    LOBYTE(v8) = v10;
    (*(void (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)a1 + 168LL))(a1, v8, v12);
    UwpWindowWrapperBase::PushBoundsToWindow(a1, a3);
    if ( ((a3 & 2) != 0 || v16) && !*(_BYTE *)(a1 + 548) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 224LL))(a1);
    }
  }
}
