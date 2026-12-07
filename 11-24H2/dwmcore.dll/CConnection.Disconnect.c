/*
 * XREFs of ?Disconnect@CConnection@@QEAAXXZ
 * Callers:
 *     ??1CConnection@@UEAA@XZ
 *     ?MilCompositionEngine_Uninitialize@@YAJPEAUHMIL_CONNECTION__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CConnection::Disconnect(CConnection *this)
{
  _QWORD *v1; // rbx
  void *v3; // rax

  v1 = (_QWORD *)((char *)this + 8);
  if ( *((_BYTE *)this + 24) )
  {
    *((_BYTE *)this + 24) = 0;
    v3 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 32LL))(*v1);
    SetEvent(v3);
    WaitForSingleObject(*((HANDLE *)this + 4), 0xFFFFFFFF);
  }
  if ( *v1 )
  {
    (**(void (__fastcall ***)(_QWORD, __int64))*v1)(*v1, 1LL);
    *v1 = 0LL;
  }
}
