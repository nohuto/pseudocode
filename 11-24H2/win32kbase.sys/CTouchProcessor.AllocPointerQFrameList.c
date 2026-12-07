/*
 * XREFs of ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerQFrame *__fastcall CTouchProcessor::AllocPointerQFrameList(PERESOURCE *this, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  _BYTE *v8; // rbx

  v2 = a2;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7747);
  }
  if ( !(_DWORD)v2 )
  {
    return 0LL;
  }
  v4 = 160 * v2;
  v5 = v2;
  if ( (unsigned __int64)(160 * v2) > 0xFFFFFFFF || !v4 )
  {
    return 0LL;
  }
  v6 = Win32AllocPoolZInitImpl(256LL, v4, 1366324053LL);
  v7 = v6;
  if ( v6 )
  {
    v8 = (_BYTE *)(v6 + 16);
    do
    {
      *((_DWORD *)v8 - 4) = -1;
      memset(v8, 0, 0x70uLL);
      v8[112] = 0;
      v8 += 160;
      --v5;
    }
    while ( v5 );
  }
  return (struct CPointerQFrame *)v7;
}
