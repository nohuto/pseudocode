/*
 * XREFs of NvmeNamespaceGetStorageDeviceIdProperty
 * Callers:
 *     NvmeNamespaceStorageQueryDeviceIdPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     StorBuildNVMeIdentifier
 */

__int64 __fastcall NvmeNamespaceGetStorageDeviceIdProperty(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // esi
  unsigned int v11; // eax
  char Src[128]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(Src, 0, sizeof(Src));
  if ( *a3 < 8 )
  {
    return 3221225485LL;
  }
  memset_0(a2, 0, *a3);
  *a2 = 16;
  a2[1] = 12;
  v8 = StorBuildNVMeIdentifier(a1, v7, Src);
  v9 = (v8 + 20) & 0xFFFFFFFC;
  v10 = v9 + 12;
  if ( *a3 < v9 + 12 )
  {
    v11 = a2[1];
    if ( v11 >= *a3 )
    {
      v11 = *a3;
    }
  }
  else
  {
    a2[6] = 0;
    *((_WORD *)a2 + 11) = v9;
    a2[2] = 1;
    a2[3] = 3;
    a2[4] = 8;
    *((_WORD *)a2 + 10) = v8;
    memmove(a2 + 7, Src, v8);
    v11 = v10;
  }
  *a3 = v11;
  result = 0LL;
  a2[1] = v10;
  return result;
}
