/*
 * XREFs of PdcTaskClientRegister
 * Callers:
 *     PopDiagInitialize
 *     PopUserShutdownScenarioInitialize
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PdcAllocate
 *     PdcPortOpenCommon
 */

__int64 __fastcall PdcTaskClientRegister(int a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = PdcAllocate(1, 0x40uLL, 0x63636450u);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x40uLL);
    v11 = 0LL;
    *v5 = 1667458128;
    v5[8] = a1;
    v6 = PdcPortOpenCommon(a1, 4, (__int64)v5, &v11, v8, v9, 0LL, v10, (_QWORD *)v5 + 5);
    if ( v6 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      *a2 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
