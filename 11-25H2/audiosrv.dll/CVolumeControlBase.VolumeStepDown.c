/*
 * XREFs of ?VolumeStepDown@CVolumeControlBase@@UEAAJPEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf
 */

__int64 __fastcall CVolumeControlBase::VolumeStepDown(CVolumeControlBase *this, const struct _GUID *a2, int *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  float v9; // xmm6_4
  float v10; // xmm0_4
  __int64 (__fastcall *v11)(CVolumeControlBase *, __int64, const struct _GUID *, int *); // rax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  float v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0.0;
  v6 = (*(__int64 (__fastcall **)(CVolumeControlBase *, float *))(*(_QWORD *)this + 136LL))(this, &v14);
  if ( v6 < 0 )
  {
    v7 = 347LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = (float)(*((_DWORD *)this + 12) - 1);
  v10 = floorf((float)((float)(v9 * v14) + 0.5) - 1.0);
  v11 = *(__int64 (__fastcall **)(CVolumeControlBase *, __int64, const struct _GUID *, int *))(*(_QWORD *)this + 120LL);
  v14 = fmaxf(0.0, v10 / v9);
  v6 = v11(this, v12, a2, a3);
  if ( v6 < 0 )
  {
    v7 = 352LL;
    goto LABEL_3;
  }
  return 0LL;
}
