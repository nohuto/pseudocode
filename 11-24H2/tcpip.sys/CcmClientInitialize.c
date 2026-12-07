/*
 * XREFs of CcmClientInitialize
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions
 * Callees:
 *     __security_check_cookie
 *     Bbr2Init
 *     McTemplateK0phqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall CcmClientInitialize(__int64 a1)
{
  int v2; // eax
  int v3; // ebp
  char v4; // bl
  __int64 v5; // rsi
  int v6; // r14d
  int v7; // r15d
  __int64 v8; // rdx
  __int16 v9; // ax
  __int16 v10; // bx
  int v11; // eax
  __int64 result; // rax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  GUID v18; // [rsp+40h] [rbp-48h] BYREF

  v2 = *(_BYTE *)(a1 + 792) & 7;
  if ( v2 == 1 )
  {
    goto LABEL_2;
  }
  v13 = v2 - 2;
  if ( !v13 )
  {
    goto LABEL_2;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    goto LABEL_8;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v17 = *(_DWORD *)(a1 + 140);
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_OWORD *)(a1 + 224) = 0LL;
    *(_OWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 256) = 0LL;
    *(_WORD *)(a1 + 228) = LedbatTargetDelay;
    *(_WORD *)(a1 + 208) = LedbatTargetDelay;
    *(_DWORD *)(a1 + 216) = v17;
    *(_DWORD *)(a1 + 210) = 2147450879;
    *(_DWORD *)(a1 + 248) = 2147450879;
    *(_DWORD *)(a1 + 252) = 2147450879;
    *(_DWORD *)(a1 + 256) = 2147450879;
    *(_DWORD *)(a1 + 260) = 2147450879;
    goto LABEL_8;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      Bbr2Init(a1);
    }
  }
  else
  {
LABEL_2:
    v3 = *(_DWORD *)(a1 + 140);
    v4 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 221LL);
    v5 = a1 + 208;
    v6 = *(_DWORD *)(a1 + 196);
    v7 = *(_DWORD *)(a1 + 200);
    memset((void *)(a1 + 208), 0, 0x40uLL);
    v9 = 0;
    if ( !v4 )
    {
      v9 = 2;
    }
    v10 = v9;
    if ( !v9 || v9 == 2 )
    {
      *(_DWORD *)(v5 + 48) = 1;
    }
    if ( *(_WORD *)(v5 + 36) != v9
      && dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && unk_1402339C2 < 0 )
    {
      *(_QWORD *)v18.Data4 = 0LL;
      *(_QWORD *)&v18.Data1 = a1;
      McTemplateK0phqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v8, &v18, a1, v9, v6, v7);
    }
    v11 = *(_DWORD *)(v5 + 44);
    *(_WORD *)(v5 + 36) = v10;
    *(_DWORD *)(v5 + 32) = v3;
    *(_WORD *)(v5 + 38) = 0;
    *(_DWORD *)(v5 + 40) = v11;
    *(_DWORD *)(v5 + 44) = -1;
    *(_DWORD *)(v5 + 48) = 1;
  }
LABEL_8:
  result = 512LL;
  *(_WORD *)(a1 + 804) |= 0x200u;
  return result;
}
