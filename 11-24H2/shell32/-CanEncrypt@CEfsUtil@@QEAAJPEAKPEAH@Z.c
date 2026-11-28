/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805C56D8
 * Callers:
 *     SHEncryptFile @ 0x18039C420 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805C5798 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180245A64 (IsSHELL32_SHIsVirtualDevicePresent.c)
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
