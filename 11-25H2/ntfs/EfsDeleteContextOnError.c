/*
 * XREFs of EfsDeleteContextOnError @ 0x140129B60
 * Callers:
 *     <none>
 * Callees:
 *     EfspValidateAndParseFsctl @ 0x14012B048 (EfspValidateAndParseFsctl.c)
 *     EfspReleaseFsCtlData @ 0x140278958 (EfspReleaseFsCtlData.c)
 *     EfsCleanup @ 0x1402834B0 (EfsCleanup.c)
 */

__int64 __fastcall EfsDeleteContextOnError(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // r8
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0;
  memset(v11, 0, 48);
  if ( a1 && byte_140097F64 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, char *, _BYTE *))EfspValidateAndParseFsctl)(a1, a2, &v12, v11);
    v9 = result;
    if ( (int)result < 0 )
      return result;
    if ( v12 )
    {
      if ( *(_QWORD *)(a1 + 8) == *a4 )
      {
        *a4 = 0LL;
LABEL_10:
        EfspReleaseFsCtlData(v11);
        return v9;
      }
      LOBYTE(v8) = *(_BYTE *)(a1 + 6);
      v10 = a3;
    }
    else
    {
      v10 = 0LL;
      v8 = 0LL;
    }
    EfsCleanup(a4, v8, v10);
    goto LABEL_10;
  }
  return 3221225488LL;
}
