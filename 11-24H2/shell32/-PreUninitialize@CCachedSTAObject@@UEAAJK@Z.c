/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x18012D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18003D580 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCachedSTAObject::PreUninitialize(ULARGE_INTEGER *this, int a2)
{
  CRecycleBinManager *QuadPart; // rcx
  void (*v5)(void); // rax

  if ( a2 == 1 )
  {
    this[5].LowPart = 0;
    CoRevokeInitializeSpy(this[2]);
    ((void (__fastcall *)(_QWORD))IUnknown_RemoveBackReferences)((ULARGE_INTEGER)this[4].QuadPart);
    QuadPart = (CRecycleBinManager *)this[4].QuadPart;
    if ( QuadPart )
    {
      v5 = *(void (**)(void))(*(_QWORD *)QuadPart + 16LL);
      if ( (char *)v5 == (char *)CRecycleBinManager::Release )
        CRecycleBinManager::Release(QuadPart);
      else
        v5();
      this[4].QuadPart = 0LL;
    }
    TlsSetValue(this[3].LowPart, 0LL);
  }
  return 0LL;
}
