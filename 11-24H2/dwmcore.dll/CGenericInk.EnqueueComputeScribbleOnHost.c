/*
 * XREFs of ?EnqueueComputeScribbleOnHost@CGenericInk@@UEAAJ_KPEAVCComputeScribble@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?EnsureVailPerFrameDataHostReaderQueue@CSuperWetSource@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pxqtq_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CGenericInk::EnqueueComputeScribbleOnHost(void **this, __int64 a2, struct CComputeScribble *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // r15
  _DWORD *v10; // rdi
  __int64 (__fastcall *v11)(struct CComputeScribble *, _QWORD *); // rbp
  const void *v12; // r9
  volatile signed __int32 **v13; // r10
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = CSuperWetSource::EnsureVailPerFrameDataHostReaderQueue((CSuperWetSource *)this);
  if ( v6 < 0 )
  {
    v7 = 447LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericink.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  memset_0(this[15], 0, 0x80uLL);
  v9 = (*(unsigned int (__fastcall **)(struct CComputeScribble *))(*(_QWORD *)a3 + 48LL))(a3);
  if ( (unsigned __int64)(v9 + 24) > 0x80 )
  {
    v6 = -2147024809;
    v7 = 457LL;
    goto LABEL_3;
  }
  v10 = this[15];
  v11 = *(__int64 (__fastcall **)(struct CComputeScribble *, _QWORD *))(*(_QWORD *)a3 + 56LL);
  gsl::details::extent_type<-1>::extent_type<-1>(&v17, v9);
  if ( v17 == -1 || v10 == (_DWORD *)-20LL && v17 )
  {
    goto LABEL_15;
  }
  v16[0] = v17;
  v16[1] = v10 + 5;
  v6 = v11(a3, v16);
  if ( v6 < 0 )
  {
    v7 = 463LL;
    goto LABEL_3;
  }
  *(_QWORD *)v10 = a2 + 1;
  v10[2] = *((_DWORD *)this + 70);
  *((_BYTE *)v10 + 12) = 1;
  v10[4] = v9;
  v12 = this[15];
  v13 = (volatile signed __int32 **)this[14];
  if ( !v12 )
  {
LABEL_15:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  v14 = *v13;
  memcpy_0(
    (char *)*v13 + *((_DWORD *)v13 + 2) * ((unsigned int)_InterlockedExchangeAdd(*v13, 1u) % *((_DWORD *)v13 + 3)) + 8,
    v12,
    *((unsigned int *)v13 + 2));
  _InterlockedIncrement(v14 + 1);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0pxqtq_EventWriteTransfer(
      *((unsigned __int8 *)v10 + 12),
      v15,
      this,
      *(_QWORD *)v10,
      v10[2],
      *((unsigned __int8 *)v10 + 12),
      v10[4]);
  }
  return 0LL;
}
