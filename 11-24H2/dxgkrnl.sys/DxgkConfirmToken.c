/*
 * XREFs of DxgkConfirmToken
 * Callers:
 *     ?ConfirmIndependentFlipEntry@CFlipExBuffer@@UEAAJIII@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkConfirmToken(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // r14d
  __int64 v9; // rdi
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  char v17; // [rsp+50h] [rbp-B0h]
  struct DXGADAPTER *v18; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[144]; // [rsp+70h] [rbp-90h] BYREF

  v15 = -1;
  v16 = 0LL;
  v7 = a3;
  v9 = (unsigned int)a1;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2095;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2095);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2095);
  v18 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v19, v9, Current, &v18, 1);
  v11 = v18;
  if ( v18 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v20, v18, 0LL);
    v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v20, 0LL);
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 397) + 736LL)
                                                                                            + 8LL)
                                                                                + 392LL))(
        *(_QWORD *)(*((_QWORD *)v11 + 397) + 744LL),
        a2,
        v7,
        a4,
        a5,
        a6);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v11, v12);
      WdLogGlobalForLineNumber = 2555;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v20);
  }
  else
  {
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 2543;
  }
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v19);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
  if ( v17 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v15);
    }
  }
}
