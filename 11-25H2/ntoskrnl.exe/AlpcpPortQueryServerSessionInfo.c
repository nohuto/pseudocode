/*
 * XREFs of AlpcpPortQueryServerSessionInfo
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     AlpcpReferenceConnectedPort
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetSessionIdEx
 */

__int64 __fastcall AlpcpPortQueryServerSessionInfo(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  signed __int64 *v9; // rdi
  __int64 *v10; // rbx
  _DWORD *v11; // rbx
  int v12; // edi
  int SessionId; // esi
  __int64 result; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = AlpcpReferenceConnectedPort(a1);
  v8 = v7;
  if ( !v7 )
  {
    return 3221225485LL;
  }
  v9 = v7 + 44;
  v10 = KeAbPreAcquire((__int64)(v7 + 44), 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0, v10, (__int64)v9);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v11 = 0LL;
  if ( (v8[3] & 1) == 0 )
  {
    v11 = (_DWORD *)v8[3];
  }
  if ( v11 )
  {
    ObfReferenceObjectWithTag(v11, 'cplA');
  }
  if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  ObfDereferenceObject(v8);
  if ( !v11 )
  {
    return 3221225485LL;
  }
  v12 = v11[116];
  SessionId = PsGetSessionIdEx((__int64)v11);
  ObfDereferenceObjectWithTag(v11, 'cplA');
  result = a3 < 8 ? 0xC0000004 : 0;
  if ( a3 >= 8 )
  {
    *a2 = SessionId;
    a2[1] = v12;
  }
  if ( a4 )
  {
    *a4 = 8;
  }
  return result;
}
