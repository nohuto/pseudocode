/*
 * XREFs of EngCreateDriverObj
 * Callers:
 *     VerifierEngCreateDriverObj
 * Callees:
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 */

HDRVOBJ __stdcall EngCreateDriverObj(PVOID pvObj, FREEOBJPROC pFreeObjProc, HDEV hdev)
{
  struct HOBJ__ *v3; // rdi
  struct OBJECT *Object; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct OBJECT *v12; // rbx
  _OWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  HDEV v16; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  Object = (struct OBJECT *)AllocateObject(64LL, 28LL);
  v12 = Object;
  if ( Object )
  {
    v16 = hdev;
    *((_QWORD *)Object + 3) = pvObj;
    *((_QWORD *)Object + 4) = pFreeObjProc;
    *((_QWORD *)Object + 5) = hdev;
    *((_QWORD *)Object + 6) = *((_QWORD *)hdev + 223);
    *((_QWORD *)Object + 7) = PsGetCurrentProcess(v9, v8, v10, v11);
    memset(v14, 0, sizeof(v14));
    PushThreadGuardedObject(
      (__int64)v14,
      (__int64)v14,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    v15 = 0LL;
    v3 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v14, v12, 0LL, 0, 28);
    if ( v3 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v16);
    }
    else
    {
      FreeObject((__int64)v12, 28LL);
    }
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v14);
  }
  return (HDRVOBJ)v3;
}
