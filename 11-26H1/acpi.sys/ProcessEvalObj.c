/*
 * XREFs of ProcessEvalObj
 * Callers:
 *     <none>
 * Callees:
 *     ConPrintf
 *     DumpObject
 *     GetObjectPath
 *     HeapFree
 *     PrintDebugMessage
 */

__int64 __fastcall ProcessEvalObj(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // ebx
  _QWORD *v6; // rcx
  _BYTE *ObjectPath; // rax
  const char *v9; // rdx
  void *v10; // rsi
  __int64 v11; // rdx

  v3 = (unsigned int)a3;
  if ( (gDebugger & 0xD0) != 0 && !(_DWORD)a3 )
  {
    ObjectPath = GetObjectPath(*(_QWORD *)(a2 + 32));
    v9 = byte_140073290;
    v10 = ObjectPath;
    if ( ObjectPath )
    {
      v9 = ObjectPath;
    }
    PrintDebugMessage(0x2Du, v9, 0LL, 0LL, 0LL);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    DumpObject(*(_QWORD *)(a2 + 48), v11, 0);
    ConPrintf("\n");
  }
  v6 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v6[1];
  HeapFree(v6, a2, a3);
  return v3;
}
