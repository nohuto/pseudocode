/*
 * XREFs of ?Disconnect@CPortClient@@QEAAXXZ
 * Callers:
 *     ??1CPortClient@@UEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CPortClient::Disconnect(CPortClient *this)
{
  void *v1; // r8
  void *v3; // rcx

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    NtAlpcDeletePortSection(*((HANDLE *)this + 2), 0, v1);
  }
  if ( *((_BYTE *)this + 24) )
  {
    v3 = (void *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_BYTE *)this + 24) = 0;
    }
  }
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
}
