/*
 * XREFs of TcglibEalLogCommandStatus
 * Callers:
 *     TcglibpMapStatus
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszq_EtwWriteTransfer
 *     RaidDriverGetName
 */

__int64 __fastcall TcglibEalLogCommandStatus(int *a1, char a2)
{
  int v2; // eax
  int *v3; // rdi
  int v5; // r11d
  int *v6; // rbx
  const wchar_t *v7; // rsi
  __int64 v8; // r8
  char v9; // r11
  const wchar_t *v10; // rax
  const char *v11; // rdx
  const char *v12; // rcx
  const char *v13; // rdi
  int v15; // [rsp+80h] [rbp-48h]
  __int128 v16; // [rsp+88h] [rbp-40h] BYREF
  __int128 v17; // [rsp+98h] [rbp-30h] BYREF
  __int128 v18; // [rsp+A8h] [rbp-20h] BYREF

  v2 = *a1;
  v3 = 0LL;
  v17 = 0LL;
  v15 = RaidNullAddress;
  v18 = 0LL;
  v16 = 0LL;
  if ( v2 == 1431193940 )
  {
    v5 = a1[26];
    v3 = a1;
    v6 = (int *)*((_QWORD *)a1 + 3);
    v18 = *(_OWORD *)(a1 + 526);
    v15 = v5;
  }
  else
  {
    v6 = 0LL;
    if ( v2 == 1094997074 )
    {
      v6 = a1;
    }
  }
  v17 = *(_OWORD *)(v6 + 1266);
  v7 = (const wchar_t *)*((_QWORD *)v6 + 635);
  RaidDriverGetName(*((_QWORD *)v6 + 2), (__int64)&v16);
  if ( (byte_140176523 & 0x20) != 0 )
  {
    v10 = (const wchar_t *)&unk_1401552E8;
    if ( v7 )
    {
      v10 = v7;
    }
    if ( v3 )
    {
      v11 = (char *)v3 + 242;
      v12 = (char *)v3 + 177;
      v13 = (const char *)(v3 + 42);
    }
    else
    {
      v13 = (const char *)&word_140155058;
      v11 = (const char *)&word_140155058;
      v12 = (const char *)&word_140155058;
    }
    McTemplateK0quuujjzssszq_EtwWriteTransfer(
      (__int64)v12,
      (__int64)v11,
      v8,
      v6[14],
      v9,
      SBYTE1(v15),
      SBYTE2(v15),
      (__int64)&v18,
      (__int64)&v17,
      *((const wchar_t **)&v16 + 1),
      v13,
      v12,
      v11,
      v10,
      a2);
  }
  return 0LL;
}
