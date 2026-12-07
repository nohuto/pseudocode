/*
 * XREFs of ?GetHandoffData@CAnimation@@UEAA_NPEAW4Enum@DwmAnimationHandoffType@@PEAMPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimation::GetHandoffData(
        CAnimation *this,
        enum DwmAnimationHandoffType::Enum *a2,
        float *a3,
        unsigned __int64 *a4)
{
  __int64 v6; // rcx
  unsigned __int8 v9; // bp
  _BYTE *v10; // rdi
  __int64 result; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  float v15; // xmm0_4
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  _QWORD v18[5]; // [rsp+40h] [rbp-28h] BYREF

  v6 = *((_QWORD *)this + 13);
  v9 = 1;
  if ( !v6 )
  {
    goto LABEL_2;
  }
  v12 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(v6 + 136) > v12 )
  {
    goto LABEL_2;
  }
  v13 = *((_QWORD *)this + 14);
  if ( !*((_BYTE *)this + 177) )
  {
    v13 += v12 - *((_QWORD *)this + 15);
  }
  result = CAnimationInterpolator::GetAnimationValue((CAnimationInterpolator *)(v6 + 248), v13, (float *)this + 40, 0LL);
  v9 = result;
  if ( (_BYTE)result )
  {
    ReleaseInterface<IDXGIFactory7>((__int64 *)this + 13);
LABEL_2:
    v10 = (char *)this + 178;
    *(_DWORD *)a2 = *((_DWORD *)this + 23);
    *a3 = *((float *)this + 40);
    *a4 = *((_QWORD *)this + 12);
    if ( !*((_BYTE *)this + 178) && *((_DWORD *)this + 42) && *((_DWORD *)this + 41) )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this - 12) + 6432LL) + 72LL))(
              *(_QWORD *)(*((_QWORD *)this - 12) + 6432LL),
              1LL);
      if ( v14 )
      {
        v15 = *((float *)this + 40);
        v18[0] = *((unsigned int *)this + 42);
        v18[1] = *((unsigned int *)this + 41);
        LOWORD(v16) = 1;
        CoreUICallSend(v14, (__int64)v18, 2LL, 1LL, v16, (__int64)&unk_180342FD0, COERCE__INT64(v15), v17);
        v10 = (char *)this + 178;
      }
      *v10 = 1;
    }
    return v9;
  }
  return result;
}
