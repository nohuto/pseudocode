/*
 * XREFs of KiInsertQueueApc
 * Callers:
 *     KeInsertQueueApc
 *     KeRequestTerminationThread
 *     KeTryToInsertQueueApc
 *     KiInsertDeferredPreemptionApc
 *     KiQueueTebUpdateApc
 *     KiRequestSchedulerApcThread
 *     KiSchedulerApc
 *     KiSuspendThread
 * Callees:
 *     Feature_Servicing_FixSpecialApcInsertionPosition__private_IsEnabledDeviceUsageNoInline
 */

_QWORD *__fastcall KiInsertQueueApc(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(); // rax
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  _QWORD *result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD **v10; // rdx
  _QWORD *v11; // rcx
  __int64 (__fastcall *v12)(int, int, int, int, __int64); // rax
  _QWORD *v13; // rbx
  __int64 (__fastcall *v14)(int, int, int, int, __int64); // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rbx

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 80) || !*(_BYTE *)(v2 + 586) )
  {
    v3 = v2 + 152;
    *(_BYTE *)(a1 + 80) = *(_BYTE *)(v2 + 586);
  }
  else
  {
    v3 = v2 + 600;
  }
  v4 = *(char *)(a1 + 81);
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( !(_BYTE)v4 )
    {
      goto LABEL_27;
    }
    v5 = *(__int64 (__fastcall **)())(a1 + 32);
    if ( v5 == KiSchedulerApcTerminate )
    {
      *(_BYTE *)(v2 + 194) |= 2u;
      v6 = (_QWORD *)(a1 + 16);
      v7 = v3 + 16 * v4;
      result = *(_QWORD **)v7;
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) == v7 )
      {
        *v6 = result;
        v6[1] = v7;
        result[1] = v6;
        *(_QWORD *)v7 = v6;
        return result;
      }
LABEL_33:
      __fastfail(3u);
    }
    if ( (char *)v5 == (char *)KeSpecialUserApcKernelRoutine )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_FixSpecialApcInsertionPosition__private_IsEnabledDeviceUsageNoInline();
      v10 = (_QWORD **)(v3 + 16 * v4);
      v11 = *v10;
      if ( IsEnabledDeviceUsageNoInline )
      {
        for ( ; v11 != v10; v11 = (_QWORD *)*v11 )
        {
          v12 = (__int64 (__fastcall *)(int, int, int, int, __int64))v11[2];
          if ( v12 != KeSpecialUserApcKernelRoutine && (char *)v12 != (char *)KiSchedulerApcTerminate )
          {
            break;
          }
        }
        *(_BYTE *)(v2 + 194) |= 1u;
        v13 = (_QWORD *)(a1 + 16);
        result = (_QWORD *)v11[1];
        if ( (_QWORD *)*result != v11 )
        {
          goto LABEL_33;
        }
        *v13 = v11;
        v13[1] = result;
        *result = v13;
        v11[1] = v13;
      }
      else
      {
        if ( v11 != v10 )
        {
          v14 = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 32);
          while ( v14 == KeSpecialUserApcKernelRoutine || (char *)v14 == (char *)KiSchedulerApcTerminate )
          {
            v11 = (_QWORD *)*v11;
            if ( v11 == v10 )
            {
              goto LABEL_25;
            }
          }
          v11 = (_QWORD *)v11[1];
        }
LABEL_25:
        *(_BYTE *)(v2 + 194) |= 1u;
        v15 = (_QWORD *)(a1 + 16);
        result = (_QWORD *)*v11;
        if ( *(_QWORD **)(*v11 + 8LL) != v11 )
        {
          goto LABEL_33;
        }
        *v15 = result;
        v15[1] = v11;
        result[1] = v15;
        *v11 = v15;
      }
    }
    else
    {
LABEL_27:
      v16 = (_QWORD *)(a1 + 16);
      v17 = v3 + 16 * v4;
      result = *(_QWORD **)(v17 + 8);
      if ( *result != v17 )
      {
        goto LABEL_33;
      }
      *v16 = v17;
      v16[1] = result;
      *result = v16;
      *(_QWORD *)(v17 + 8) = v16;
    }
  }
  else
  {
    v18 = (_QWORD *)(v3 + 16 * v4);
    for ( result = (_QWORD *)v18[1]; result != v18; result = (_QWORD *)result[1] )
    {
      if ( !result[4] )
      {
        break;
      }
    }
    v19 = (_QWORD *)*result;
    v20 = (_QWORD *)(a1 + 16);
    if ( *(_QWORD **)(*result + 8LL) != result )
    {
      goto LABEL_33;
    }
    *v20 = v19;
    v20[1] = result;
    v19[1] = v20;
    *result = v20;
  }
  return result;
}
