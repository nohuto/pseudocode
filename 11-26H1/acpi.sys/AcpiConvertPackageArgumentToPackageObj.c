/*
 * XREFs of AcpiConvertPackageArgumentToPackageObj
 * Callers:
 *     AcpiConvertMethodArgumentsToObjData
 * Callees:
 *     AcpiConvertMethodArgumentsToObjData
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall AcpiConvertPackageArgumentToPackageObj(_WORD *a1, unsigned int *a2, __int64 a3)
{
  PVOID *v3; // rsi
  __int64 v5; // r9
  int v6; // ebx
  char v7; // bp
  char v8; // r14
  unsigned __int64 v9; // r11
  _WORD *i; // rdx
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  int v14; // ebx
  unsigned int v15; // eax
  _DWORD *Pool2; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int MessageGuid; // [rsp+20h] [rbp-58h]

  *a2 = 0;
  v3 = (PVOID *)a3;
  *(_QWORD *)a3 = 0LL;
  if ( a1 && (unsigned __int16)(a1[1] - 1) > 6u && (unsigned __int16)(*a1 - 3) <= 1u )
  {
    v5 = (unsigned __int16)a1[1];
    v6 = 0;
    v7 = (_BYTE)a1 + 4;
    v8 = 0;
    v9 = (unsigned __int64)a1 + v5 + 4;
    for ( i = a1 + 2; (unsigned __int64)i < v9; i = (_WORD *)((char *)i + v13 + 4) )
    {
      if ( *i > 4u )
      {
        goto LABEL_16;
      }
      a3 = (unsigned __int16)i[1];
      if ( (unsigned __int16)a3 > (unsigned __int16)v5 )
      {
        goto LABEL_16;
      }
      v11 = 4LL;
      if ( (unsigned __int16)a3 >= 4u )
      {
        v11 = (unsigned __int16)i[1];
      }
      if ( (unsigned __int64)i + v11 + 4 > v9 )
      {
LABEL_16:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDD(WPP_GLOBAL_Control->AutoLogContext, (__int64)i, a3, v5, MessageGuid);
        }
        v14 = -1073741788;
        goto LABEL_27;
      }
      ++v6;
      v12 = i[1];
      v13 = v12;
      if ( (unsigned __int16)a3 < 4u )
      {
        LOBYTE(v12) = 4;
      }
      v8 += v12 + 4;
      if ( (unsigned __int16)a3 < 4u )
      {
        v13 = 4LL;
      }
    }
    v15 = 40 * v6 + 8;
    *a2 = v15;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'NpcA');
    *v3 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v6;
      v14 = AcpiConvertMethodArgumentsToObjData(v7, v8, v6);
      if ( v14 >= 0 )
      {
        return (unsigned int)v14;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDD(WPP_GLOBAL_Control->AutoLogContext, v17, v18, v19, MessageGuid);
      }
    }
    else
    {
      v14 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0x1Cu,
          (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
          *a2,
          -1073741670);
      }
      *a2 = 0;
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_27:
  if ( *v3 )
  {
    ExFreePoolWithTag(*v3, 'NpcA');
    *a2 = 0;
    *v3 = 0LL;
  }
  return (unsigned int)v14;
}
