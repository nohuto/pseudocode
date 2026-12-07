/*
 * XREFs of PspQueryProcessInterferenceCountCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspQueryProcessInterferenceCountCallback(PVOID Object, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  PVOID v8; // [rsp+30h] [rbp-10h]
  unsigned int *v9; // [rsp+38h] [rbp-8h]
  unsigned int v10; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF

  v11 = 0;
  v10 = 0;
  v8 = 0LL;
  LODWORD(v9) = 0;
  v4 = *((_DWORD *)Object + 124);
  v7 = 0LL;
  if ( (v4 & 1) != 0 || !ObReferenceObjectSafeWithTag(Object, 'bJsP') )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 576LL);
      if ( v10 <= 0xFFFFFFFD )
      {
        v8 = Object;
        v9 = &v11;
        v5 = PsInvokeWin32Callout(24, &v7, 1, (__int64)&v10);
        if ( v5 >= 0 )
        {
          **(_QWORD **)a2 += v11;
        }
      }
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
    }
    ObfDereferenceObjectWithTag(Object, 'bJsP');
  }
  return (unsigned int)v5;
}
