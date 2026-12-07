/*
 * XREFs of ?UninitializeThreadInfoIocp@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ProtectHandle
 */

void __fastcall UninitializeThreadInfoIocp(struct tagTHREADINFO *a1, int a2)
{
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v3 = (void *)*((_QWORD *)a1 + 218);
  if ( v3 )
  {
    ObCloseHandle(v3, 0);
    *((_QWORD *)a1 + 218) = 0LL;
  }
  v4 = (void *)*((_QWORD *)a1 + 217);
  if ( v4 )
  {
    ObCloseHandle(v4, 0);
    *((_QWORD *)a1 + 217) = 0LL;
  }
  v5 = (void *)*((_QWORD *)a1 + 215);
  if ( v5 )
  {
    if ( (int)ProtectHandle(v5, a2, 0LL, 0) >= 0 )
    {
      ObCloseHandle(*((HANDLE *)a1 + 215), 1);
    }
    *((_QWORD *)a1 + 215) = 0LL;
  }
  v6 = (void *)*((_QWORD *)a1 + 214);
  if ( v6 )
  {
    ObCloseHandle(v6, 0);
    *((_QWORD *)a1 + 214) = 0LL;
  }
  v7 = (void *)*((_QWORD *)a1 + 213);
  if ( v7 )
  {
    ObfDereferenceObject(v7);
    *((_QWORD *)a1 + 213) = 0LL;
  }
}
