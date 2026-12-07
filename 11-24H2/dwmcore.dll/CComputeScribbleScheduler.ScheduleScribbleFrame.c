/*
 * XREFs of ?ScheduleScribbleFrame@CComputeScribbleScheduler@@QEAAJPEAVCComputeScribbleFramebuffer@@PEAVCComputeScribble@@_KI@Z
 * Callers:
 *     ?ScheduleScribble@CComputeScribbleRenderer@@QEAAJXZ
 * Callees:
 *     ?GetWakeupTimeBeforeVBlank@CComputeScribbleScheduler@@AEAAXPEAVCComputeScribble@@PEAN1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Schedule@CComputeScribbleScheduler@@AEAAJAEBUScribbleFrame@1@II@Z
 *     ?SetScribble@CComputeScribbleFramebuffer@@QEAAXPEAVCComputeScribble@@@Z
 *     McTemplateU0xqf_EventWriteTransfer
 */

__int64 __fastcall CComputeScribbleScheduler::ScheduleScribbleFrame(
        RTL_SRWLOCK *this,
        struct CComputeScribbleFramebuffer *a2,
        struct CComputeScribble *a3,
        __int64 a4,
        unsigned int a5)
{
  double v9; // xmm6_8
  int v10; // eax
  double i; // xmm0_8
  unsigned int v12; // r9d
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rdx
  float v18; // xmm0_4
  double v19; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v20[5]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  double v22; // [rsp+80h] [rbp+8h] BYREF

  if ( !WaitForSingleObject(this[8].Ptr, 0) )
  {
    v13 = -2147467259;
    v17 = 217LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  v22 = 0.0;
  v19 = 0.0;
  CComputeScribbleScheduler::GetWakeupTimeBeforeVBlank((CComputeScribbleScheduler *)this, a3, &v22, &v19);
  v9 = v22;
  v10 = 0;
  for ( i = v22; i > *(double *)&this[6].Ptr; ++v10 )
  {
    i = i - *(double *)&this[6].Ptr;
  }
  v12 = *((_DWORD *)a2 + 65);
  *(double *)&v20[2] = i;
  *(double *)&v20[3] = v19;
  *(double *)&v20[1] = v22;
  v20[0] = a4;
  v13 = CComputeScribbleScheduler::Schedule(
          this,
          (const struct CComputeScribbleScheduler::ScribbleFrame *)v20,
          a5 - v10,
          v12);
  if ( v13 < 0 )
  {
    v17 = 241LL;
    goto LABEL_8;
  }
  CComputeScribbleFramebuffer::SetScribble(a2, a3);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    v18 = v9;
    McTemplateU0xqf_EventWriteTransfer(v15, v14, a4, *((_DWORD *)a2 + 65), SLOBYTE(v18));
  }
  return 0LL;
}
