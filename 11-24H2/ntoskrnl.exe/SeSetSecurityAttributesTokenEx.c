/*
 * XREFs of SeSetSecurityAttributesTokenEx
 * Callers:
 *     <none>
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepInternalSetSecurityAttributesToken
 *     SepSetSingletonEntry
 */

__int64 __fastcall SeSetSecurityAttributesTokenEx(
        void *a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        char a4,
        int *a5,
        __int64 a6,
        _BYTE *a7)
{
  int v7; // ebx
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v9; // rsi
  _QWORD *v10; // rdi
  signed __int32 v12[8]; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF

  v15[0] = 0LL;
  v13 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 || (SepTokenSingletonAttributesConfig & 3) != 3 )
  {
    *a7 = 0;
    return (unsigned int)SepInternalSetSecurityAttributesToken(a1, a2, 1, a5, a6);
  }
  if ( a2 )
  {
    return (unsigned int)-1073741790;
  }
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(a1, 0x80u, (POBJECT_TYPE)SeTokenObjectType, 0, &Object, 0LL);
  if ( v7 >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v9 = (PERESOURCE *)Object;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(v9[6], 1u);
    _InterlockedOr(v12, 0);
    v10 = Object;
    if ( (int)SepGetProcUniqueLuidAndIndexFromTokenEx(1, (__int64)Object, &v13, v15) >= 0 )
    {
      v7 = SepSetSingletonEntry(v13, a5, a6);
      if ( v7 >= 0 )
      {
        *a7 = 1;
LABEL_13:
        v10[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      }
    }
    else
    {
      *a7 = 0;
      v7 = AuthzBasepSetSecurityAttributesToken((_DWORD *)v10[97], a5, a6);
      if ( v7 >= 0 )
      {
        goto LABEL_13;
      }
    }
    _InterlockedOr(v12, 0);
    ExReleaseResourceLite(v9[6]);
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  return (unsigned int)v7;
}
