/*
 * XREFs of ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 * Callees:
 *     ?AddDurationSample@CExpressionPerformanceCounter@@QEAAXW4ExpressionPerformanceLabel@@_J@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CExpressionManager::UpdateExpressionsWorker(CExpressionManager *this, char a2)
{
  char v2; // bp
  unsigned int v4; // r14d
  unsigned int v5; // ebx
  __int64 v6; // rdi
  CBaseExpression *v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  char *v10; // rdi
  CBaseExpression *v11; // rcx
  LONGLONG Elapsed; // rax
  unsigned int v13; // ebx
  char *v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  char v18; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+31h] [rbp-37h]
  __int16 v20; // [rsp+35h] [rbp-33h]
  char v21; // [rsp+37h] [rbp-31h]

  v2 = 0;
  v4 = 0;
  if ( *((_BYTE *)this + 418) )
  {
    v17 = *((_QWORD *)this + 2);
    v16 = 0LL;
    v18 = a2;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    if ( CCommonRegistryData::LogExpressionPerfStats )
    {
      QpcStopwatch::Start((QpcStopwatch *)&v16);
    }
    v9 = 0;
    v10 = (char *)this + 32 * *((unsigned int *)this + 51);
    *((_BYTE *)this + 416) = 3;
    if ( *((_DWORD *)v10 + 58) )
    {
      do
      {
        v11 = *(CBaseExpression **)(*((_QWORD *)v10 + 26) + 8LL * v9);
        if ( v11 )
        {
          CBaseExpression::InsertInOrder(v11, (const struct ExpressionWalkContext *)&v17);
        }
        ++v9;
      }
      while ( v9 < *((_DWORD *)v10 + 58) );
    }
    *((_DWORD *)v10 + 58) = 0;
    *((_DWORD *)this + 51) = 1 - *((_DWORD *)this + 51);
    *((_BYTE *)this + 418) = 0;
    *((_BYTE *)this + 416) = 2;
    if ( CCommonRegistryData::LogExpressionPerfStats )
    {
      Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v16);
      CExpressionPerformanceCounter::AddDurationSample((__int64)this + 128, 2, Elapsed);
    }
  }
  v5 = 0;
  v6 = 32LL * *((unsigned int *)this + 51);
  *(_QWORD *)((char *)this + 420) = 0LL;
  if ( *(_DWORD *)((char *)this + v6 + 232) )
  {
    do
    {
      v7 = *(CBaseExpression **)(*(_QWORD *)((char *)this + v6 + 208) + 8LL * v5);
      if ( v7 )
      {
        v8 = *((_QWORD *)this + 2);
        v16 = 0LL;
        CBaseExpression::CalculateValue(
          v7,
          (CExpressionManager *)((char *)this + 24),
          v8,
          (struct CalculateValueResult *)&v16);
        v2 |= v16;
      }
      else
      {
        ++v4;
      }
      ++v5;
    }
    while ( v5 < *(_DWORD *)((char *)this + v6 + 232) );
  }
  *((_BYTE *)this + 417) = v2;
  if ( v4 > 0x100 )
  {
    v13 = 0;
    v14 = (char *)this + 32 * *((unsigned int *)this + 51);
    v15 = 32LL * (unsigned int)(1 - *((_DWORD *)this + 51));
    if ( *((_DWORD *)v14 + 58) )
    {
      do
      {
        v16 = *(_QWORD *)(*((_QWORD *)v14 + 26) + 8LL * v13);
        if ( v16 )
        {
          DynArray<CBaseExpression *,1>::AddMultipleAndSet((__int64)this + v15 + 208, &v16);
        }
        ++v13;
      }
      while ( v13 < *((_DWORD *)v14 + 58) );
    }
    *((_DWORD *)v14 + 58) = 0;
    *((_DWORD *)this + 51) = 1 - *((_DWORD *)this + 51);
  }
}
