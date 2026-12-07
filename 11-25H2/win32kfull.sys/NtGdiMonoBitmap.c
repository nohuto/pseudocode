/*
 * XREFs of NtGdiMonoBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFREF@@QEAA@XZ
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 */

__int64 __fastcall NtGdiMonoBitmap(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int IsMonochrome; // ebx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    (__int64)v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v2) = 5;
  v3 = HmgShareLockCheck(a1, v2);
  v7 = v3;
  if ( v3 )
  {
    v8 = *(_QWORD *)(v3 + 128);
    IsMonochrome = XEPALOBJ::bIsMonochrome((XEPALOBJ *)&v8);
    SURFREF::~SURFREF((SURFREF *)v6);
    return IsMonochrome;
  }
  else
  {
    PopThreadGuardedObject((__int64)v6);
    return 0LL;
  }
}
