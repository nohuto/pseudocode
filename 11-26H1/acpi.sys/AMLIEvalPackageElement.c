/*
 * XREFs of AMLIEvalPackageElement
 * Callers:
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     EvalPackageElement
 *     FreeDataBuffs
 *     GetBaseObject
 *     GetObjectPath
 *     GetObjectTypeName
 *     LogError
 *     PrintDebugMessage
 *     SyncEvalObject
 */

__int64 __fastcall AMLIEvalPackageElement(__int64 *a1, unsigned int a2, __int64 a3)
{
  const void *v3; // rbp
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  _WORD *BaseObject; // rdi
  const char *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const char *v12; // r8
  char *v13; // rbx
  __int16 v14; // ax
  unsigned int **v15; // rcx
  const void *ObjectTypeName; // rax
  unsigned int v17; // ecx
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  __int128 v20; // [rsp+40h] [rbp-48h]
  __int64 v21; // [rsp+50h] [rbp-38h] BYREF

  v3 = (const void *)a2;
  v21 = 0LL;
  dword_14008BD48 = 0;
  v19 = 0LL;
  pszDest[0] = 0;
  v20 = 0LL;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v6);
  }
  v7 = *a1;
  if ( (*(_BYTE *)(*a1 + 64) & 4) != 0 )
  {
    return (unsigned int)-1073741738;
  }
  *(_OWORD *)a3 = 0LL;
  v21 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  BaseObject = (_WORD *)GetBaseObject(v7);
  if ( (gDebugger & 8) != 0 )
  {
    ObjectPath = GetObjectPath((__int64)BaseObject);
    CurrentThread = KeGetCurrentThread();
    v12 = byte_140073290;
    if ( ObjectPath )
    {
      v12 = ObjectPath;
    }
    v13 = (char *)ObjectPath;
    PrintDebugMessage(0x2Eu, CurrentThread, v12, v3, 0LL);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
  }
  v14 = BaseObject[33];
  if ( v14 != 8 )
  {
    if ( v14 == 4 )
    {
      v15 = (unsigned int **)(BaseObject + 48);
      goto LABEL_17;
    }
    v8 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)BaseObject[33]);
    v17 = 47;
LABEL_19:
    PrintDebugMessage(v17, ObjectTypeName, 0LL, 0LL, 0LL);
    goto LABEL_20;
  }
  v8 = SyncEvalObject(BaseObject, (__int64)&v19, 0, 0LL);
  if ( !v8 )
  {
    if ( WORD1(v19) == 4 )
    {
      v15 = (unsigned int **)&v21;
LABEL_17:
      v8 = EvalPackageElement(*v15, (unsigned int)v3, a3);
      goto LABEL_20;
    }
    v8 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(WORD1(v19));
    v17 = 48;
    goto LABEL_19;
  }
LABEL_20:
  FreeDataBuffs((__int64)&v19, 1uLL);
  if ( v8 == 32772 )
  {
    v8 = 259;
  }
  DereferenceObjectEx((__int64)BaseObject);
  return v8;
}
