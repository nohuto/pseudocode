/*
 * XREFs of ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800EE93C
 * Callers:
 *     ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x1800EE910 (-ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::LogError(
        Microsoft::Diagnostics::BlackBox *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r9
  _BYTE *v7; // rcx
  unsigned __int64 v8; // r10
  char v9; // al
  _BYTE *v10; // rax
  unsigned __int32 v11; // edi
  unsigned __int64 v12; // rbx
  __int16 CurrentThreadId; // bp
  __int64 v14; // xmm1_8
  __int16 v15; // si
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdi
  _BYTE v20[28]; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 9) != *((_QWORD *)this + 8) )
  {
    v3 = *((_QWORD *)a2 + 7);
    *(_DWORD *)v20 = *((_DWORD *)a2 + 2);
    *(_DWORD *)&v20[4] = *(_DWORD *)a2;
    *(_DWORD *)&v20[8] = *((_DWORD *)a2 + 16);
    *(_OWORD *)&v20[12] = 0LL;
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_BYTE *)(v3 + v4) );
      v5 = v4;
      if ( v4 > 0xF )
        v5 = 15LL;
      v6 = 16LL;
      v7 = &v20[12];
      v8 = v3 - v5 - (_QWORD)&v20[12] + v4;
      do
      {
        if ( v6 == -2147483630 )
          break;
        v9 = v7[v8];
        if ( !v9 )
          break;
        *v7++ = v9;
        --v6;
      }
      while ( v6 );
      v10 = v7 - 1;
      if ( v6 )
        v10 = v7;
      *v10 = 0;
    }
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 22, 1u);
    v12 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3);
    CurrentThreadId = GetCurrentThreadId();
    v14 = *(_QWORD *)&v20[16];
    v15 = _InterlockedIncrement((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence);
    v16 = v11 % (unsigned int)v12;
    v17 = *((_QWORD *)this + 8);
    v18 = *(_DWORD *)&v20[24];
    v19 = 5 * v16;
    *(_OWORD *)(v17 + 8 * v19 + 12) = *(_OWORD *)v20;
    *(_QWORD *)(v17 + 8 * v19 + 28) = v14;
    *(_DWORD *)(v17 + 8 * v19 + 36) = v18;
    *(_QWORD *)(v17 + 8 * v19) = GetTickCount64();
    *(_WORD *)(v17 + 8 * v19 + 8) = v15;
    *(_WORD *)(v17 + 8 * v19 + 10) = CurrentThreadId;
  }
}
