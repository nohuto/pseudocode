/*
 * XREFs of ?WaitForRefs@CComAwareThreadRefHost@@UEAAXXZ
 * Callers:
 *     ??1CComAwareThreadRefHost@@UEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComAwareThreadRefHost::WaitForRefs(CComAwareThreadRefHost *this)
{
  __int64 v2; // rcx
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  SHSetThreadRef(0LL);
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  while ( *((int *)this + 2) > 0 )
  {
    dwindex = 0;
    if ( CoWaitForMultipleHandles(0x18u, 0x32u, 1u, (LPHANDLE)this + 3, &dwindex) >= 0 && !dwindex )
    {
      break;
    }
  }
}
