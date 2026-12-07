/*
 * XREFs of ?Disconnect@CPortClient@@QEAAXXZ
 * Callers:
 *     ??_ECPortClient@@UEAAPEAXI@Z
 *     ??_ECPortClientRefCounted@@MEAAPEAXI@Z
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     <none>
 */

void __fastcall CPortClient::Disconnect(CPortClient *this)
{
  void *v1; // r8
  HANDLE *v2; // rbx

  v1 = (void *)*((_QWORD *)this + 4);
  v2 = (HANDLE *)((char *)this + 16);
  if ( v1 )
  {
    NtAlpcDeletePortSection(*v2, 0, v1);
  }
  if ( *((_BYTE *)this + 24) && *v2 )
  {
    CloseHandle(*v2);
    *((_BYTE *)this + 24) = 0;
  }
  *v2 = 0LL;
  *((_DWORD *)this + 2) = 0;
}
