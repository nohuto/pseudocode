/*
 * XREFs of ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x1400A002C
 * Callers:
 *     ParseUserInfo @ 0x1400A0688 (ParseUserInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x140041110 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall GetUnMarshalledUserName(const WCHAR *a1, int *a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v6; // rdi
  int v7; // eax
  char **v8; // r14
  __int64 v9; // rsi
  HANDLE ProcessHeap; // rax
  char *v11; // rax
  HANDLE v12; // rax
  unsigned __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v14[0] = 0LL;
  v15 = 0;
  Buffer = 0LL;
  v6 = 0LL;
  if ( !CredUnmarshalCredentialW(a1, (PCRED_MARSHAL_TYPE)&v15, &Buffer) )
  {
    *a2 = 0;
    goto LABEL_10;
  }
  v7 = v15 - 2;
  *a2 = 1;
  if ( (v7 & 0xFFFFFFFD) != 0 )
    goto LABEL_5;
  v8 = (char **)Buffer;
  if ( (int)StringCchLengthW(*(const unsigned __int16 **)Buffer, 0x7FFFFFFFLL, v14) < 0 )
    goto LABEL_5;
  v9 = v14[0] + 1;
  ProcessHeap = GetProcessHeap();
  v11 = (char *)HeapAlloc(ProcessHeap, 8u, 2 * v9);
  v6 = (unsigned __int16 *)v11;
  if ( v11 )
  {
    if ( (int)StringCchCopyW(v11, v9, *v8) < 0 )
    {
LABEL_5:
      v3 = 13;
      goto LABEL_10;
    }
    *a3 = v6;
    v6 = 0LL;
  }
  else
  {
    v3 = 14;
  }
LABEL_10:
  if ( Buffer )
    CredFree(Buffer);
  if ( v6 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v6);
  }
  return v3;
}
