/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180290070
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18028C508 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802ACBC4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18028A15C (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028C048 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028C350 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18028CA78 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180290E60 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(
        const struct CONDITIONEVALINFO *a1,
        int *a2,
        struct CONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  __int64 v7; // r8
  _DWORD v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct ICondition *v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  __int64 v14; // [rsp+80h] [rbp-80h]
  int v15; // [rsp+88h] [rbp-78h]
  __int128 v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  _BYTE v19[64]; // [rsp+B0h] [rbp-50h] BYREF
  int v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  __int64 v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h]
  _BYTE v24[16]; // [rsp+120h] [rbp+20h] BYREF

  if ( (byte_1804D06C2 & 0x20) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v5 = 0;
  *a2 = 0;
  memset(&v10[1], 0, 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v10[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  v18 = 0LL;
  v20 = -1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v10, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    v9[0] = 0;
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v14) = 1;
      if ( !v9[0] )
      {
        if ( HIDWORD(v13) || (_DWORD)v14 && (_DWORD)v22 )
        {
          DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                     (CGrepConditionEvaluator *)v10,
                                     (enum TRIBIT *)v9,
                                     v7);
          if ( DoesItemMatchCondition < 0 )
            goto LABEL_14;
        }
        if ( !v9[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v10);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
        }
      }
      LOBYTE(v5) = v9[0] == 1;
      *a2 = v5;
    }
  }
LABEL_14:
  if ( (byte_1804D06C2 & 0x20) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  return (unsigned int)DoesItemMatchCondition;
}
