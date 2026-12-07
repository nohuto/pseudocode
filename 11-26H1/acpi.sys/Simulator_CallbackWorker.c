/*
 * XREFs of Simulator_CallbackWorker
 * Callers:
 *     <none>
 * Callees:
 *     AMLIEvalNameSpaceObject
 *     AMLIResumeInterpreter
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     FreeObjData
 *     GetNameSpaceObject
 *     Simulator_NotifyNode
 *     Simulator_PauseInterpreter
 *     Simulator_RemoveNode
 */

void __fastcall Simulator_CallbackWorker(PVOID CallbackContext, unsigned int *Argument1, PVOID Argument2)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rdi
  _BYTE *v11; // rcx
  int NameSpaceObject; // eax
  __int64 v13; // rdi
  unsigned int v14; // esi
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  KIRQL v18; // al
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // [rsp+38h] [rbp+10h] BYREF

  if ( Argument1 && *Argument1 == 2 )
  {
    v4 = Argument1[1];
    if ( v4 > 12 )
    {
      v15 = v4 - 13;
      if ( !v15 )
      {
        FreeDataBuffs(*((_QWORD *)Argument1 + 3), Argument1[4]);
        goto LABEL_39;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        *((_QWORD *)Argument1 + 3) = gpnsNameSpaceRoot;
        Argument1[18] = 0;
        return;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 != 1 )
        {
          goto LABEL_26;
        }
        v18 = ExAcquireSpinLockShared(&ACPINamespaceLock);
        v19 = (_QWORD *)*((_QWORD *)Argument1 + 2);
        if ( v19 )
        {
          v20 = v19[2];
          if ( !v20 || *v19 == v20 + 24 )
          {
            *((_QWORD *)Argument1 + 3) = 0LL;
          }
          else
          {
            *((_QWORD *)Argument1 + 3) = *v19;
          }
        }
      }
      else
      {
        v18 = ExAcquireSpinLockShared(&ACPINamespaceLock);
        v21 = *((_QWORD *)Argument1 + 2);
        if ( v21 )
        {
          v22 = (_QWORD *)(v21 + 24);
          v23 = 0LL;
          if ( (_QWORD *)*v22 != v22 )
          {
            v23 = (_QWORD *)*v22;
          }
          *((_QWORD *)Argument1 + 3) = v23;
        }
      }
      ExReleaseSpinLockShared(&ACPINamespaceLock, v18);
      goto LABEL_39;
    }
    if ( v4 != 12 )
    {
      v5 = v4 - 7;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 == 1 )
              {
                AMLIResumeInterpreter();
LABEL_39:
                Argument1[18] = 0;
                return;
              }
LABEL_26:
              Argument1[18] = -1073741811;
              return;
            }
            v9 = Simulator_PauseInterpreter();
          }
          else
          {
            v9 = Simulator_NotifyNode((__int64)Argument1);
          }
        }
        else
        {
          v10 = *((_QWORD *)Argument1 + 2);
          if ( v10 )
          {
            FreeObjData(*((_QWORD *)Argument1 + 2), (unsigned __int64)Argument1, Argument2);
            v9 = DupObjData(gpheapGlobal, v10, *((_QWORD *)Argument1 + 3));
          }
          else
          {
            v9 = -1073741811;
          }
        }
      }
      else
      {
        v9 = Simulator_RemoveNode((__int64)Argument1);
      }
      Argument1[18] = v9;
      return;
    }
    v11 = (_BYTE *)*((_QWORD *)Argument1 + 2);
    v24 = 0LL;
    NameSpaceObject = GetNameSpaceObject(v11, 0LL, &v24, 0);
    v13 = v24;
    v14 = NameSpaceObject;
    if ( NameSpaceObject >= 0 && v24 )
    {
      v14 = AMLIEvalNameSpaceObject(
              (__int64 *)(v24 + 120),
              *((_QWORD *)Argument1 + 5),
              Argument1[6],
              *((_QWORD *)Argument1 + 4));
    }
    DereferenceObjectEx(v13);
    Argument1[18] = v14;
  }
}
