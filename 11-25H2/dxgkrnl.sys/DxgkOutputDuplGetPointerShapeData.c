/*
 * XREFs of DxgkOutputDuplGetPointerShapeData
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOutputDuplGetPointerShapeData(__int64 a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // r15
  const volatile void *v4; // rdx
  PVOID v5; // rax
  void *v6; // rdi
  void *v7; // r14
  int v8; // esi
  __int64 v9; // rax
  size_t v10; // r8
  ULONG64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+50h] [rbp-68h] BYREF
  __int64 v18; // [rsp+58h] [rbp-60h]
  char v19; // [rsp+60h] [rbp-58h]
  PVOID v20; // [rsp+68h] [rbp-50h]
  __int128 Destination; // [rsp+70h] [rbp-48h] BYREF
  void *v22[2]; // [rsp+80h] [rbp-38h]
  __int128 v23; // [rsp+90h] [rbp-28h]
  __int64 v24; // [rsp+A0h] [rbp-18h]

  v3 = (volatile void *)a1;
  v17 = -1;
  v18 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2065;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2065);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2065);
  Destination = 0LL;
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x38uLL);
  v5 = operator new[](DWORD2(Destination), 0x674D444Fu, POOL_FLAG_PAGED);
  v6 = v5;
  v20 = v5;
  if ( v5 )
  {
    v7 = v22[0];
    v22[0] = v5;
    v8 = OutputDuplThunks<_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA *>::RunThunk(
           Destination,
           DWORD1(Destination),
           (__int64)&Destination,
           (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_323a6f2bac221de0325809d248e0690f_::_lambda_invoker_cdecl_);
    v22[0] = v7;
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -1073741789 )
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v3, &Destination, 0x38uLL);
    }
    if ( v8 >= 0 )
    {
      v9 = LODWORD(v22[1]);
      if ( LODWORD(v22[1]) )
      {
        if ( DWORD2(Destination) < LODWORD(v22[1]) )
        {
          v9 = DWORD2(Destination);
        }
        v10 = (unsigned int)v9;
        v11 = (ULONG64)v7 + v9;
        if ( v11 > MmUserProbeAddress || v11 <= (unsigned __int64)v7 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v7, v6, v10);
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v17);
      }
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry1(6LL, DWORD2(Destination));
    WdLogGlobalForLineNumber = 3859;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Couldn't allocate buffer of size 0x%I64x for pointer shape kernel mode buffer",
      DWORD2(Destination),
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
    }
    return 3221225495LL;
  }
}
