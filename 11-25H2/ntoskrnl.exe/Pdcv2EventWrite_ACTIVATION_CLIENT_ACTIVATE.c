/*
 * XREFs of Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE
 * Callers:
 *     Pdcv2ActivationClientActivate
 * Callees:
 *     McTemplateU0qqzr1qzr3qqqqpqqzr11_EtwWriteTransfer
 */

void __fastcall Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(__int64 a1, _DWORD *a2, char a3)
{
  int v3; // r11d
  const wchar_t *v4; // r10
  int v6; // ebp
  int v7; // r8d
  int v8; // esi
  const wchar_t *v9; // rbx
  const wchar_t *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // [rsp+60h] [rbp-38h]

  LOBYTE(v3) = -1;
  v4 = &cchOriginalDestLength;
  LOBYTE(v6) = -1;
  v7 = -1;
  LOBYTE(v8) = -1;
  v9 = &cchOriginalDestLength;
  v10 = &cchOriginalDestLength;
  if ( a2 )
  {
    v7 = a2[8];
    v4 = (const wchar_t *)(a2 + 32);
    v6 = a2[64];
    v3 = a2[65];
  }
  if ( a1 )
  {
    v8 = *(_DWORD *)(a1 + 60);
    v10 = (const wchar_t *)(a1 + 80);
    v9 = (const wchar_t *)(a1 + 336);
  }
  if ( (byte_140F05AAA & 0x40) != 0 )
  {
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v4[v12] );
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v9[v13] );
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    McTemplateU0qqzr1qzr3qqqqpqqzr11_EtwWriteTransfer(
      a1,
      v12,
      v7,
      v11,
      (__int64)v10,
      v13,
      (__int64)v9,
      v3,
      v6,
      v8,
      a3,
      a1,
      v14,
      v12,
      (__int64)v4);
  }
}
