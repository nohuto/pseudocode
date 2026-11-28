/*
 * XREFs of FlpRestartPnpEvent @ 0x1400FEBBC
 * Callers:
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 *     FltpSetIdentifier @ 0x1400FEF8C (FltpSetIdentifier.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

int __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  size_t v3; // rsi
  int v4; // ebx
  __int64 *v5; // rcx
  int result; // eax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+44h] [rbp-5h]
  __int64 v12; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v13[5]; // [rsp+50h] [rbp+7h]
  __int16 v14; // [rsp+55h] [rbp+Ch]
  char v15; // [rsp+57h] [rbp+Eh]
  __int64 v16; // [rsp+58h] [rbp+Fh]
  _BYTE Buf1[32]; // [rsp+60h] [rbp+17h] BYREF

  v11 = 0;
  v3 = *(unsigned __int8 *)(a1 + 1162);
  v4 = 0;
  v5 = *(__int64 **)(a2 + 24);
  v10 = 0;
  while ( v5 )
  {
    if ( *((_DWORD *)v5 + 2) == 66077 )
    {
      *(_DWORD *)(a1 + 320) = *((_DWORD *)v5 + 13);
      v7 = *((_DWORD *)v5 + 5);
      if ( !*(_DWORD *)(a1 + 312) && *(_BYTE *)(a1 + 1160) != 14 )
        v7 -= 8;
      *((_DWORD *)v5 + 5) = v7;
      if ( *(_DWORD *)(a1 + 1136) != v7 )
      {
        LOBYTE(v10) = 2;
        v4 = v10;
        *(_DWORD *)(a1 + 1136) = v7;
      }
      *(_DWORD *)(a1 + 1168) = *((_DWORD *)v5 + 16);
      break;
    }
    v5 = (__int64 *)*v5;
  }
  result = FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 936), (__int64)Buf1, v3, 0LL);
  if ( result >= 0 )
  {
    result = memcmp(Buf1, (const void *)(a1 + 1464), v3);
    if ( result )
    {
      memmove((void *)(a1 + 1464), Buf1, v3);
      FltpSetIdentifier(a1);
      LOBYTE(v11) = 2;
      v12 = *(_QWORD *)(a1 + 296);
      v13[4] = 0;
      v14 = 0;
      v15 = 0;
      *(_DWORD *)v13 = v11;
      v9 = *(_QWORD *)(a1 + 32);
      v16 = a1 + 1160;
      result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 216) + 8LL) + 24LL))(&v12);
    }
  }
  if ( v4 )
  {
    v12 = *(_QWORD *)(a1 + 304);
    *(_DWORD *)&v13[1] = 0;
    v14 = 0;
    v15 = 0;
    v16 = a1 + 1128;
    v8 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v13 = v4;
    return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL) + 48LL))(&v12);
  }
  return result;
}
