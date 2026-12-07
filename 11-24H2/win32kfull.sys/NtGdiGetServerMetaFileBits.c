/*
 * XREFs of NtGdiGetServerMetaFileBits
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$HmgLockResult@VMETA@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VMETA@@@@QEAA@XZ
 */

__int64 __fastcall NtGdiGetServerMetaFileBits(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // edi
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  OBJECT *v14[6]; // [rsp+30h] [rbp-38h] BYREF

  v9 = a2;
  v10 = 0;
  LOBYTE(a2) = 21;
  v11 = HmgLock(a1, a2);
  HmgLockResult<META>::HmgLockResult<META>((__int64)v14, v11);
  if ( v14[0] )
  {
    v12 = *((_DWORD *)v14[0] + 6);
    if ( v12 == 1599096397 || v12 == 1480934989 )
    {
      v10 = *((_DWORD *)v14[0] + 10);
      if ( v9 )
      {
        if ( v9 == v10 )
        {
          GreProbeAndWriteToUntrustedVa(a6, 4LL, (__int64)v14[0] + 32, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a7, 4LL, (__int64)v14[0] + 36, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a4, 4LL, (__int64)v14[0] + 24, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a5, 4LL, (__int64)v14[0] + 28, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(
            a3,
            *((unsigned int *)v14[0] + 10),
            (__int64)v14[0] + 44,
            *((unsigned int *)v14[0] + 10),
            1LL);
        }
        else
        {
          v10 = 0;
        }
      }
    }
  }
  HmgLockResult<META>::~HmgLockResult<META>(v14);
  return v10;
}
