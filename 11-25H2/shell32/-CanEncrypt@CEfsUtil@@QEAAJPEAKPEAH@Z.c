/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805DC11C
 * Callers:
 *     SHEncryptFile @ 0x1803A3E50 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805DC1DC (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180242384 (IsSHELL32_SHIsVirtualDevicePresent.c)
 */

__int64 __fastcall CEfsUtil::CanEncrypt(void **this, unsigned int *a2, int *a3)
{
  void *v7; // rcx
  int v8; // ebx
  unsigned int v9; // edi
  int *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  if ( !IsSHELL32_SHIsVirtualDevicePresent() )
    return 2147500033LL;
  v7 = *this;
  v12 = 0LL;
  v8 = 1;
  v9 = 1;
  if ( !(unsigned int)EfsClientGetKeyInfo(v7, 1024LL, &v12) )
  {
    v10 = *(int **)(v12 + 8);
    v9 = v10[1];
    v8 = *v10;
    operator delete(this[2], (const struct std::nothrow_t *)1);
    this[2] = 0LL;
  }
  v11 = v12;
  *a2 = v9;
  *a3 = v8;
  if ( v11 )
    EfsClientFreeKeyInfo(v11);
  return 0LL;
}
