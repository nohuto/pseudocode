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

__int64 __fastcall AcpiConvertPackageArgumentToPackageObj(_WORD *a1, __int64 a2, PVOID *a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // r8
  int v6; // ebx
  char v7; // bp
  char v8; // r14
  unsigned __int64 v9; // r11
  unsigned __int16 *i; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r10
  unsigned __int16 v14; // ax
  int v15; // ebx
  unsigned int v16; // eax
  _DWORD *Pool2; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]

  *(_DWORD *)a2 = 0;
  *a3 = 0LL;
  v4 = (_DWORD *)a2;
  if ( a1 && (unsigned __int16)(a1[1] - 1) > 6u && (unsigned __int16)(*a1 - 3) <= 1u )
  {
    v5 = (unsigned __int16)a1[1];
    v6 = 0;
    v7 = (_BYTE)a1 + 4;
    v8 = 0;
    v9 = (unsigned __int64)a1 + v5 + 4;
    for ( i = a1 + 2; (unsigned __int64)i < v9; i = (unsigned __int16 *)((char *)i + v13 + 4) )
    {
      v11 = *i;
      if ( (unsigned __int16)v11 > 4u )
      {
        goto LABEL_16;
      }
      a2 = i[1];
      if ( (unsigned __int16)a2 > (unsigned __int16)v5 )
      {
        goto LABEL_16;
      }
      v12 = 4LL;
      if ( (unsigned __int16)a2 >= 4u )
      {
        v12 = i[1];
      }
      v13 = i[1];
      if ( (unsigned __int64)i + v12 + 4 > v9 )
      {
LABEL_16:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDD(WPP_GLOBAL_Control->AutoLogContext, a2, v5, v11, MessageGuid);
        }
        v15 = -1073741788;
        goto LABEL_27;
      }
      ++v6;
      v14 = i[1];
      if ( (unsigned __int16)a2 < 4u )
      {
        LOBYTE(v14) = 4;
      }
      v8 += v14 + 4;
      if ( (unsigned __int16)a2 < 4u )
      {
        v13 = 4LL;
      }
    }
    v16 = 40 * v6 + 8;
    *v4 = v16;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v16, 'NpcA');
    *a3 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v6;
      v15 = AcpiConvertMethodArgumentsToObjData(v7, v8, v6);
      if ( v15 >= 0 )
      {
        return (unsigned int)v15;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDD(WPP_GLOBAL_Control->AutoLogContext, v18, v19, v20, MessageGuid);
      }
    }
    else
    {
      v15 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0x1Cu,
          (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
          *v4,
          -1073741670);
      }
      *v4 = 0;
    }
  }
  else
  {
    v15 = -1073741811;
  }
LABEL_27:
  if ( *a3 )
  {
    ExFreePoolWithTag(*a3, 'NpcA');
    *v4 = 0;
    *a3 = 0LL;
  }
  return (unsigned int)v15;
}
