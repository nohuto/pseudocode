/*
 * XREFs of DxgGetHandleParentCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgGetHandleParentCB(unsigned int a1)
{
  __int64 v1; // rbx
  struct DXGPROCESS *Current; // rdi
  unsigned int v3; // edx
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // edx
  int v7; // edx
  _EX_RUNDOWN_REF *v8; // rdx
  ULONG_PTR Count; // rcx
  unsigned int v10; // ebx
  _EX_RUNDOWN_REF *v12; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v14[56]; // [rsp+70h] [rbp-48h] BYREF

  v1 = a1;
  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v14);
  Current = DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v13, (struct _KTHREAD **)Current);
  v3 = ((unsigned int)v1 >> 6) & 0xFFFFFF;
  if ( v3 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v4 = *((_QWORD *)Current + 35);
  v5 = 2LL * v3;
  v6 = *(_DWORD *)(v4 + 16LL * v3 + 8);
  if ( (((unsigned int)v1 >> 25) & 0x60) != (v6 & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (v6 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v7 = v6 & 0x1F;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  if ( v7 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v8 = 0LL;
    goto LABEL_8;
  }
  v8 = *(_EX_RUNDOWN_REF **)(v4 + 8 * v5);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v12, v8);
  if ( !v12 )
  {
    WdLogSingleEntry1(3LL, v1);
    WdLogGlobalForLineNumber = 44;
    goto LABEL_13;
  }
  Count = v12[5].Count;
  if ( !Count )
  {
LABEL_13:
    v10 = 0;
    goto LABEL_14;
  }
  v10 = *(_DWORD *)(Count + 16);
LABEL_14:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v12);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v14);
  return v10;
}
