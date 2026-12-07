/*
 * XREFs of DebugNotify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _strupr_0
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     GetObjectPath
 *     IsNumber
 *     PrintDebugMessage
 */

__int64 __fastcall DebugNotify(__int64 a1, char *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v6; // r8d
  char *v7; // rdx
  unsigned int v8; // ecx
  _BYTE *ObjectPath; // rax
  const char *v10; // rdx
  void *v11; // rdi

  v4 = 0;
  if ( a2 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        if ( IsNumber(a2, 16) )
        {
          goto LABEL_17;
        }
        v7 = a2;
        v8 = 221;
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    if ( !IsNumber(a2, 16) )
    {
      strupr_0(a2);
      if ( (unsigned int)GetNameSpaceObject(a2, 0LL, &qword_14008BF88, 1) )
      {
        v7 = a2;
        v8 = 231;
LABEL_11:
        PrintDebugMessage(v8, v7, 0LL, 0LL, 0LL);
        v4 = -2;
      }
    }
  }
  else
  {
    if ( a4 != 2 )
    {
LABEL_10:
      v7 = 0LL;
      v8 = 222;
      goto LABEL_11;
    }
    ObjectPath = GetObjectPath(qword_14008BF88);
    v10 = byte_140073290;
    v11 = ObjectPath;
    if ( ObjectPath )
    {
      v10 = ObjectPath;
    }
    ConPrintf("Queuing: Notify(%s, %x) ...\n", v10, qword_14008BF80);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    ghNotify(2LL, (unsigned int)qword_14008BF80, qword_14008BF88 + 120, qword_14008BAF0, DummyCallBack, 0LL);
  }
LABEL_17:
  if ( qword_14008BF88 )
  {
    DereferenceObjectEx(qword_14008BF88);
  }
  return v4;
}
