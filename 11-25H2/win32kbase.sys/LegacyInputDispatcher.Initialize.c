/*
 * XREFs of ?Initialize@LegacyInputDispatcher@@QEAAJD_NIIPEAULegacyDispatcherObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall LegacyInputDispatcher::Initialize(
        LegacyInputDispatcher *this,
        char a2,
        char a3,
        unsigned int a4,
        unsigned int a5,
        struct LegacyDispatcherObject *a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 result; // rax
  __int64 v12; // rax
  void *v13; // rcx
  struct LegacyDispatcherObject *v14; // r8
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rax

  v6 = 0LL;
  v7 = a4;
  if ( *((_DWORD *)this + 11) )
  {
    return 3221225473LL;
  }
  if ( *((_QWORD *)this + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2932);
  }
  if ( *((_QWORD *)this + 3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2933);
  }
  if ( *((_QWORD *)this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2934);
  }
  *((_QWORD *)this + 1) = Win32AllocPoolZInitImpl(64LL, 8 * v7, 2037609301LL);
  *((_QWORD *)this + 3) = Win32AllocPoolZInitImpl(64LL, 48 * v7, 2001433429LL);
  v12 = Win32AllocPoolZInitImpl(256LL, 16 * v7, 1128819056LL);
  *((_QWORD *)this + 4) = v12;
  *((_DWORD *)this + 12) = 1;
  if ( !*((_QWORD *)this + 3) )
  {
    return 3221225495LL;
  }
  v13 = (void *)*((_QWORD *)this + 1);
  if ( !v13 || !v12 )
  {
    return 3221225495LL;
  }
  memset(v13, 0, 8 * v7);
  memset(*((void **)this + 4), 0, 16 * v7);
  if ( a5 )
  {
    v14 = a6;
    v15 = a5;
    do
    {
      v16 = v14 - a6;
      *(_QWORD *)(v6 + *((_QWORD *)this + 1)) = *(_QWORD *)v14;
      v6 += 8LL;
      v17 = *((_QWORD *)v14 + 1);
      v14 = (struct LegacyDispatcherObject *)((char *)v14 + 16);
      *(_QWORD *)(v16 + *((_QWORD *)this + 4)) = v17;
      --v15;
    }
    while ( v15 );
  }
  *((_DWORD *)this + 11) = v7;
  result = 0LL;
  *((_DWORD *)this + 13) = a5;
  *((_BYTE *)this + 56) = a2;
  *((_BYTE *)this + 57) = a3;
  return result;
}
