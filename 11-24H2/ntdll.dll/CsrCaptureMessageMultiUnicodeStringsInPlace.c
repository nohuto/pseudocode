/*
 * XREFs of CsrCaptureMessageMultiUnicodeStringsInPlace
 * Callers:
 *     <none>
 * Callees:
 *     CsrAllocateCaptureBuffer
 *     CsrCaptureMessageString
 */

__int64 __fastcall CsrCaptureMessageMultiUnicodeStringsInPlace(__int64 *a1, unsigned int a2, __int64 a3)
{
  char v3; // bp
  __int64 v7; // rsi
  unsigned int v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // r8
  _DWORD *CaptureBuffer; // rax
  unsigned int v12; // edi
  const void **v13; // r14

  v3 = LdrpIsSecureProcess;
  if ( LdrpIsSecureProcess )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = *a1;
  if ( !*a1 )
  {
    v8 = 0;
    v9 = 0;
    if ( a2 )
    {
      do
      {
        v10 = *(_QWORD *)(a3 + 8LL * v9);
        if ( v10 )
        {
          v8 += *(unsigned __int16 *)(v10 + 2);
        }
        ++v9;
      }
      while ( v9 != a2 );
    }
    CaptureBuffer = CsrAllocateCaptureBuffer(a2, v8);
    v7 = (__int64)CaptureBuffer;
    if ( !CaptureBuffer )
    {
      return 3221225495LL;
    }
    v3 = LdrpIsSecureProcess;
    *a1 = (__int64)CaptureBuffer;
  }
  v12 = 0;
  if ( a2 )
  {
    do
    {
      v13 = *(const void ***)(a3 + 8LL * v12);
      if ( v13 )
      {
        if ( !v3 )
        {
          CsrCaptureMessageString(
            v7,
            v13[1],
            *(unsigned __int16 *)v13,
            *((unsigned __int16 *)v13 + 1),
            *(unsigned __int16 **)(a3 + 8LL * v12));
          if ( *((_WORD *)v13 + 1) > *(_WORD *)v13
            && *((unsigned __int16 *)v13 + 1) - (unsigned __int64)*(unsigned __int16 *)v13 >= 2 )
          {
            *((_WORD *)v13[1] + ((unsigned __int64)*(unsigned __int16 *)v13 >> 1)) = 0;
          }
        }
      }
      ++v12;
    }
    while ( v12 != a2 );
  }
  return 0LL;
}
