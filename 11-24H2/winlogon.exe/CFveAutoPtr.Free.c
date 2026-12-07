/*
 * XREFs of ?Free@CFveAutoPtr@@AEAAXXZ
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     LockAndRebootDevice
 * Callees:
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CFveAutoPtr::Free(CFveAutoPtr *this)
{
  struct EncryptHandle **v1; // rdi
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rsi
  HANDLE v6; // rax

  v1 = (struct EncryptHandle **)((char *)this + 128);
  if ( *((_QWORD *)this + 15) )
  {
    (*(void (__fastcall **)(struct EncryptHandle *))(*(_QWORD *)*v1 + 24LL))(*v1);
    *((_QWORD *)this + 15) = 0LL;
  }
  memset_0((char *)this + 40, 0, 0x44uLL);
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v5);
    *((_QWORD *)this + 3) = 0LL;
  }
  EncryptHandle::DestroyEncryptHandle(*v1);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = 0;
  *v1 = 0LL;
  *((_DWORD *)this + 27) = 0;
}
