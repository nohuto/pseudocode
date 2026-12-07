/*
 * XREFs of RIMIDEAllocateInjectedInfo
 * Callers:
 *     RIMIDECreateHIDDesc
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall RIMIDEAllocateInjectedInfo(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  result = Win32AllocPoolZInitImpl(256LL, 0x60uLL, 1785620818LL);
  v3 = result;
  if ( result )
  {
    v4 = Win32AllocPoolZInitImpl(256LL, 8LL * *(unsigned int *)(a1 + 96), 1785620818LL);
    if ( v4 )
    {
      *(_QWORD *)(v3 + 72) = v4;
    }
    else
    {
      GreDeleteFastMutex((char *)v3);
      return 0LL;
    }
    return v3;
  }
  return result;
}
