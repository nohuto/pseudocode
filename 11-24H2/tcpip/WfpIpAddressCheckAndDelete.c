/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1400BDC4C
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1400BCE80 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1400BDD60 (IN6_IS_ADDR_ISATAP.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BDD84 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1400BDDDC (WfpAcquireSmallWriteLock.c)
 */

__int64 __fastcall WfpIpAddressCheckAndDelete(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 result; // rax
  __int64 v6; // rcx
  PVOID *v7; // rbx
  PVOID *v8; // rsi
  PVOID **v9; // rcx
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_WORD *)a1 == 23;
  memset(v10, 0, 32);
  if ( !v3 || (result = IN6_IS_ADDR_ISATAP(a1 + 8, a2, a3), (_BYTE)result) )
  {
    WfpAcquireSmallWriteLock(a1, v10);
    v7 = (PVOID *)gWfpNexthopIfMap;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v7 == &gWfpNexthopIfMap )
          return WfpReleaseSmallWriteLock(v6, v10);
        v8 = v7;
        if ( *(_WORD *)a1 == 2 )
          break;
        if ( *(_WORD *)a1 == 23
          && *((_DWORD *)v7 + 4) == 13
          && *(PVOID *)((char *)v7 + 28) == *(PVOID *)(a1 + 16)
          && *(PVOID *)((char *)v7 + 20) == *(PVOID *)(a1 + 8)
          && *((_DWORD *)v7 + 9) == *(_DWORD *)(a1 + 40) )
        {
          v7 = (PVOID *)*v7;
          goto LABEL_8;
        }
LABEL_13:
        v7 = (PVOID *)*v7;
      }
      if ( *((_DWORD *)v7 + 4) != 11 )
        goto LABEL_13;
      v3 = *((_DWORD *)v7 + 5) == *(_DWORD *)(a1 + 4);
      v7 = (PVOID *)*v7;
      if ( v3 )
      {
LABEL_8:
        v9 = (PVOID **)v8[1];
        if ( v7[1] != v8 || *v9 != v8 )
          __fastfail(3u);
        *v9 = v7;
        v7[1] = v9;
        IppDereferenceInterface(v8[5]);
        ExFreePoolWithTag(v8, 0);
      }
    }
  }
  return result;
}
