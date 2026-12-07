/*
 * XREFs of SepMandatoryAccessCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeAdjustAntiTamperCreatorAccess
 *     SeComputeMandatoryDeniedAccess
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     SeLockSubjectContext
 *     SepApplyMandatoryAccess
 *     SepApplyMandatoryAppAccess
 *     SeUnlockSubjectContext
 */

__int64 __fastcall SepMandatoryAccessCheck(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        char a4,
        int a5,
        int *a6)
{
  int v8; // ebx
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned int v12; // edx
  struct _KTHREAD *CurrentThread; // rax
  __int64 ClientToken; // r14
  __int64 v15; // rdi
  unsigned int v16; // ecx
  int v17; // r15d
  unsigned int v19; // [rsp+20h] [rbp-28h]
  unsigned int v20; // [rsp+24h] [rbp-24h]
  int v21; // [rsp+28h] [rbp-20h]
  int v22; // [rsp+2Ch] [rbp-1Ch]
  int v23; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v22 = 0;
  v23 = 0;
  v21 = 0;
  *a6 = 0;
  v9 = *(_WORD *)(a1 + 2);
  if ( (v9 & 0x10) == 0 )
  {
    return 0LL;
  }
  if ( v9 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v10 = *(unsigned int *)(a1 + 12);
    v11 = (_DWORD)v10 ? a1 + v10 : 0LL;
  }
  if ( !v11 )
  {
    return 0LL;
  }
  v12 = *(unsigned __int16 *)(v11 + 4);
  v19 = v12;
  if ( a3 )
  {
    if ( a4 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3 + 48), 1u);
      v12 = v19;
      v8 = v23;
      v22 = 1;
    }
    ClientToken = a3;
  }
  else
  {
    if ( a4 )
    {
      SeLockSubjectContext(a2);
      v12 = v19;
      v22 = 1;
    }
    ClientToken = (__int64)a2->ClientToken;
    if ( !a2->ClientToken )
    {
      ClientToken = (__int64)a2->PrimaryToken;
    }
  }
  v15 = v11 + 8;
  v16 = 0;
  v20 = 0;
  if ( !v12 )
  {
    goto LABEL_32;
  }
  v17 = a5 & 0x2000000;
  while ( 1 )
  {
    if ( *(_BYTE *)v15 == 22 )
    {
      v21 = 1;
      SepApplyMandatoryAppAccess(ClientToken, v15, &v23);
LABEL_22:
      v12 = v19;
      v16 = v20;
      v8 = v23;
      goto LABEL_23;
    }
    if ( *(_BYTE *)v15 == 23 )
    {
      v21 = 1;
      SepApplyMandatoryAccess(ClientToken, v15, &v23);
      goto LABEL_22;
    }
LABEL_23:
    if ( !v17 && (a5 & v8) == a5 )
    {
      break;
    }
    ++v16;
    v15 += *(unsigned __int16 *)(v15 + 2);
    v20 = v16;
    if ( v16 >= v12 )
    {
      goto LABEL_28;
    }
  }
  v8 &= a5;
LABEL_28:
  if ( v21 )
  {
    if ( !v17 )
    {
      v8 &= a5;
    }
    *a6 = ~v8;
  }
LABEL_32:
  if ( v22 )
  {
    if ( a3 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 48));
      KeLeaveCriticalRegion();
    }
    else
    {
      SeUnlockSubjectContext(a2);
    }
  }
  return 0LL;
}
