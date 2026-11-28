/*
 * XREFs of EfspCopyAesKeyBlob @ 0x14012D3B0
 * Callers:
 *     EfspCopyEfsKeyBlob @ 0x14012D69C (EfspCopyEfsKeyBlob.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     GetKeyBlobBufferEx @ 0x14014D1A8 (GetKeyBlobBufferEx.c)
 */

__int64 __fastcall EfspCopyAesKeyBlob(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  NTSTATUS SymmetricKey; // esi
  __int64 v6; // rcx
  PNPAGED_LOOKASIDE_LIST *KeyBlobBuffer; // rbp
  char *v8; // rdi
  __int64 v9; // rcx
  ULONG v10; // r9d
  char *v11; // rdi
  __int64 v12; // rdx

  v2 = a2[1];
  SymmetricKey = 0;
  if ( (v2 == 26126 || v2 == 26128 || v2 == 536897040 || v2 == 1073767952) && a2[20] == 1 )
  {
    KeyBlobBuffer = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(a1[1], a1[6]);
    if ( !KeyBlobBuffer )
      return (unsigned int)-1073741670;
    if ( *(_DWORD *)KeyBlobBuffer < *a1 )
    {
      SymmetricKey = -1073741823;
      EfspTraceLogAssert(v6, 6, 3192, -1073741823);
LABEL_27:
      memset(KeyBlobBuffer + 10, 0, *(unsigned int *)KeyBlobBuffer - 87LL);
      ExFreeToNPagedLookasideList(KeyBlobBuffer[9], KeyBlobBuffer);
      return (unsigned int)SymmetricKey;
    }
    memmove(KeyBlobBuffer, a1, *a1);
    a1[1] = a2[1];
    a1[6] = a2[6];
    *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
    *((_BYTE *)a1 + 48) = *((_BYTE *)a2 + 48);
    a1[20] = a2[20];
    a1[24] = a2[24];
    a1[25] = a2[25];
    if ( a1[1] == 26126 || a1[1] == 26128 )
    {
      *((_QWORD *)a1 + 14) = a1 + 34;
      v11 = (char *)a1 + ((dword_140097F0C + 7) & 0xFFFFFFF8) + 136;
      *((_QWORD *)a1 + 15) = v11;
      *((_QWORD *)a1 + 16) = &v11[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v11, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_140097F60);
      v9 = *((_QWORD *)a2 + 11);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v10 = dword_140097F0C;
LABEL_20:
        SymmetricKey = BCryptGenerateSymmetricKey(
                         qword_140097F00,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         *((PUCHAR *)a1 + 14),
                         v10,
                         *((PUCHAR *)a1 + 15),
                         a1[25],
                         0);
        if ( SymmetricKey < 0 )
          goto LABEL_26;
LABEL_23:
        v12 = *a2;
        if ( *a1 > (unsigned int)v12 )
          memset((char *)a1 + v12, 0, *a1 - (unsigned int)v12);
        *(_OWORD *)(a1 + 14) = *(_OWORD *)(a2 + 14);
        goto LABEL_27;
      }
    }
    else
    {
      if ( a1[1] != 536897040 && a1[1] != 1073767952 )
      {
        SymmetricKey = -1073741823;
        EfspTraceLogAssert(a1[1] - 536897040, 6, 3278, -1073741823);
LABEL_26:
        memmove(a1, KeyBlobBuffer, *a1);
        a1[1] = *((_DWORD *)KeyBlobBuffer + 1);
        a1[6] = *((_DWORD *)KeyBlobBuffer + 6);
        goto LABEL_27;
      }
      *((_QWORD *)a1 + 14) = a1 + 34;
      v8 = (char *)a1 + ((dword_140097F18 + 7) & 0xFFFFFFF8) + 136;
      *((_QWORD *)a1 + 15) = v8;
      *((_QWORD *)a1 + 16) = &v8[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v8, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_140097F60);
      v9 = *((_QWORD *)a2 + 11);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v10 = dword_140097F18;
        goto LABEL_20;
      }
    }
    *((_QWORD *)a1 + 11) = v9;
    goto LABEL_23;
  }
  SymmetricKey = -1073741823;
  EfspTraceLogAssert((__int64)a1, 6, 3177, -1073741823);
  return (unsigned int)SymmetricKey;
}
