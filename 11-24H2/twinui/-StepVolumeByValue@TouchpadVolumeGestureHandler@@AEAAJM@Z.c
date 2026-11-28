/*
 * XREFs of ?StepVolumeByValue@TouchpadVolumeGestureHandler@@AEAAJM@Z @ 0x1800B6AE4
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1800B6A30 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StepVolumeByValue(TouchpadVolumeGestureHandler *this, float a2)
{
  float v2; // xmm1_4
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rdx
  float v8; // xmm6_4
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BOOL8 v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  float v15; // [rsp+60h] [rbp+8h] BYREF
  float v16; // [rsp+68h] [rbp+10h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2 + *((float *)this + 15);
  v16 = 0.0;
  *((float *)this + 15) = v2;
  v5 = (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), &v16);
  if ( v5 < 0 )
  {
    v6 = 112LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = fminf(v16 + *((float *)this + 15), 1.0);
  if ( v8 < 0.0 )
    v8 = 0.0;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v8 - v16) & _xmm) < 0.00000011920929 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 4) + 56LL))(
         *((_QWORD *)this + 4),
         v4,
         0LL);
  if ( v5 < 0 )
  {
    v6 = 118LL;
    goto LABEL_3;
  }
  v9 = *((_QWORD *)this + 4);
  v15 = 0.0;
  v5 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v9 + 72LL))(v9, &v15);
  if ( v5 < 0 )
  {
    v6 = 128LL;
    goto LABEL_3;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v8 - v15) & _xmm) < 0.00000011920929 )
    *((_DWORD *)this + 15) = 0;
  v10 = *((_QWORD *)this + 4);
  v17 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 120LL))(v10, &v17);
  if ( v5 < 0 )
  {
    v6 = 136LL;
    goto LABEL_3;
  }
  v11 = COERCE_FLOAT(COERCE_UNSIGNED_INT(v8 - 0.0) & _xmm) < 0.00000011920929;
  if ( v11 == v17 )
    return 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD, _BOOL8, _QWORD))(**((_QWORD **)this + 4) + 112LL))(
          *((_QWORD *)this + 4),
          v11,
          0LL);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x91,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
