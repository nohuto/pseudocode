/*
 * XREFs of EfsKeyControl
 * Callers:
 *     <none>
 * Callees:
 *     DplWrapProtect
 *     DplWrapUnprotect
 *     EfspTraceLogAssert
 *     memset
 */

__int64 __fastcall EfsKeyControl(__int64 a1, unsigned int *a2, __int64 **a3)
{
  __int64 v4; // r15
  int SymmetricKey; // edi
  __int64 *v6; // r13
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  _BOOL8 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int128 v17; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+20h] BYREF

  v4 = a1;
  SymmetricKey = 0;
  v17 = 0LL;
  v18 = 0;
  if ( !a1 || !a2 || !a3 || (v6 = *a3) == 0LL )
  {
    SymmetricKey = -1073741808;
    v11 = -1073741808;
    v12 = 4897;
    goto LABEL_45;
  }
  v7 = *a2;
  if ( v7 )
  {
    v8 = *v6;
    v9 = *(_QWORD *)(*v6 + 32);
    if ( v9 )
    {
      a1 = *(_QWORD *)(v8 + 40);
      if ( a1 )
      {
        if ( *(_QWORD *)(v4 + 16) == v9 && *(_QWORD *)(v4 + 24) == a1 )
        {
          v10 = *(_DWORD *)(v8 + 4);
          if ( v10 != 26126 && v10 != 26128 && v10 != 536897040 && v10 != 1073767952 )
          {
            SymmetricKey = -1073741823;
            v11 = -1073741823;
            v12 = 4941;
LABEL_45:
            EfspTraceLogAssert(a1, 5, v12, v11);
            return (unsigned int)SymmetricKey;
          }
          if ( *(_DWORD *)(v8 + 80) != 1 )
          {
            SymmetricKey = -1073741823;
            v11 = -1073741823;
            v12 = 4949;
            goto LABEL_45;
          }
          if ( !*(_DWORD *)(v8 + 100) )
          {
            SymmetricKey = -1073741823;
            v11 = -1073741823;
            v12 = 4955;
            goto LABEL_45;
          }
          v13 = *(_BYTE *)(v8 + 48) != 0;
          if ( (v7 == 1) != v13 )
          {
            EfspTraceLogAssert(v13, 5, 0x1365u, 0xC0000001);
          }
          a1 = *a2;
          if ( (_DWORD)a1 == 1 )
          {
            goto LABEL_25;
          }
          if ( *(_BYTE *)(*v6 + 48) )
          {
            *a2 = 1;
            a1 = 1LL;
          }
          if ( (_DWORD)a1 == 1 )
          {
LABEL_25:
            *a2 = 2;
            *(_BYTE *)(*v6 + 48) = 0;
          }
          else
          {
            v17 = *(_OWORD *)(v4 + 16);
            if ( *(_DWORD *)(v4 + 12) )
            {
              if ( (_DWORD)a1 != 2 )
              {
                SymmetricKey = -1073741823;
                v11 = -1073741823;
                v12 = 5086;
                goto LABEL_45;
              }
              SymmetricKey = DplWrapProtect(
                               (UCHAR *)(v4 + *(unsigned __int16 *)(v4 + 8)),
                               *(unsigned __int16 *)(v4 + 10),
                               *(void **)(v8 + 120),
                               *(_DWORD *)(v8 + 100),
                               &v17,
                               0x10u,
                               *(_QWORD *)(v8 + 128),
                               (unsigned int *)(v8 + 104),
                               v16,
                               v17);
              if ( SymmetricKey >= 0 )
              {
                if ( *(_DWORD *)(v8 + 104) > (unsigned int)dword_140097F60 )
                {
                  SymmetricKey = -1073741823;
                  v11 = -1073741823;
                  v12 = 5112;
                  goto LABEL_45;
                }
                memset(*(void **)(v8 + 120), 0, *(unsigned int *)(v8 + 100));
                SymmetricKey = BCryptDestroyKey(*(BCRYPT_KEY_HANDLE *)(v8 + 88));
                if ( SymmetricKey < 0 )
                {
                  EfspTraceLogAssert(v14, 5, 0x1409u, 0xC0000001);
                }
                *(_QWORD *)(v8 + 88) = -1LL;
                *a2 = 3;
              }
            }
            else
            {
              if ( (_DWORD)a1 != 3 )
              {
                SymmetricKey = -1073741823;
                v11 = -1073741823;
                v12 = 5008;
                goto LABEL_45;
              }
              if ( *(_QWORD *)(v8 + 88) != -1LL )
              {
                EfspTraceLogAssert(a1, 5, 0x1398u, 0xC0000001);
              }
              v18 = *(_DWORD *)(v8 + 100);
              SymmetricKey = DplWrapUnprotect(
                               (UCHAR *)(v4 + *(unsigned __int16 *)(v4 + 8)),
                               *(unsigned __int16 *)(v4 + 10),
                               *(const void **)(v8 + 128),
                               *(_DWORD *)(v8 + 104),
                               &v17,
                               0x10u,
                               *(void **)(v8 + 120),
                               &v18);
              if ( SymmetricKey >= 0 )
              {
                if ( v18 != *(_DWORD *)(v8 + 100) )
                {
                  SymmetricKey = -1073741823;
                  v11 = -1073741823;
                  v12 = 5042;
                  goto LABEL_45;
                }
                memset(*(void **)(v8 + 128), 0, *(unsigned int *)(v8 + 104));
                *(_DWORD *)(v8 + 104) = dword_140097F60;
                SymmetricKey = BCryptGenerateSymmetricKey(
                                 qword_140097F00,
                                 (BCRYPT_KEY_HANDLE *)(v8 + 88),
                                 *(PUCHAR *)(v8 + 112),
                                 NumberOfBytes,
                                 *(PUCHAR *)(v8 + 120),
                                 *(_DWORD *)(v8 + 100),
                                 0);
                if ( SymmetricKey >= 0 )
                {
                  *a2 = 2;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)SymmetricKey;
}
