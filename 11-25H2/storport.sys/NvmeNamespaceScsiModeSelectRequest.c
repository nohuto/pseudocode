/*
 * XREFs of NvmeNamespaceScsiModeSelectRequest
 * Callers:
 *     NvmeNamespaceExecuteScsiSrb
 * Callees:
 *     NvmeAdapterSetFabricControllerFeature
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceScsiModeSelectRequest(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // ebx
  bool v6; // zf
  __int64 v9; // r14
  unsigned int v10; // r11d
  char v11; // si
  unsigned int v12; // ebp
  unsigned int v13; // edi
  unsigned int *v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // eax
  _BYTE *v21; // rdi
  __int64 v22; // rcx
  int v24; // [rsp+28h] [rbp-60h]
  int v25; // [rsp+30h] [rbp-58h]
  int v26; // [rsp+38h] [rbp-50h]
  int v27; // [rsp+40h] [rbp-48h]
  int v28; // [rsp+48h] [rbp-40h]
  int v29; // [rsp+50h] [rbp-38h]
  __int64 v30; // [rsp+98h] [rbp+10h] BYREF

  v30 = a2;
  v4 = 0;
  v6 = *(_BYTE *)(a3 + 2) == 40;
  LOWORD(v30) = 0;
  v9 = 0LL;
  v10 = 4;
  if ( v6 )
  {
    v11 = 0;
    if ( !*(_DWORD *)(a3 + 20) )
    {
      v12 = *(_DWORD *)(a3 + 56);
      v13 = 0;
      if ( v12 )
      {
        v14 = (unsigned int *)(a3 + 120);
        while ( 1 )
        {
          v15 = *v14;
          if ( (unsigned int)v15 >= 0x80 )
          {
            v16 = *(unsigned int *)(a3 + 16);
            if ( (unsigned int)v15 < (unsigned int)v16 )
            {
              break;
            }
          }
LABEL_12:
          ++v13;
          ++v14;
          if ( v13 >= v12 )
          {
            goto LABEL_13;
          }
        }
        if ( *(_DWORD *)(v15 + a3) != 64 )
        {
          if ( *(_DWORD *)(v15 + a3) == 65 )
          {
            if ( v15 + 56 <= v16 )
            {
              v11 = 1;
            }
            goto LABEL_11;
          }
          if ( *(_DWORD *)(v15 + a3) != 66 )
          {
            goto LABEL_11;
          }
        }
        if ( v15 + 40 <= v16 )
        {
          goto LABEL_13;
        }
LABEL_11:
        if ( v11 )
        {
          goto LABEL_13;
        }
        goto LABEL_12;
      }
    }
LABEL_13:
    v17 = *(_QWORD *)(a3 + 64);
    v18 = *(_DWORD *)(a3 + 60);
  }
  else
  {
    v17 = *(_QWORD *)(a3 + 24);
    v18 = *(_DWORD *)(a3 + 16);
  }
  if ( *a4 != 21 )
  {
    v10 = 8;
  }
  if ( (a4[1] & 0x10) != 0 )
  {
    if ( v17
      && v18 >= v10
      && (*a4 != 21
        ? (BYTE1(v30) = *(_BYTE *)MEMORY[3], LOBYTE(v30) = *(_BYTE *)(MEMORY[3] + 1LL), v19 = (unsigned __int16)v30)
        : (v19 = *(unsigned __int8 *)(v17 + 3), v9 = v17),
          (v20 = v10 + v19, v21 = (_BYTE *)(v9 + v20), v18 - v20 >= 0xC)
       && (*v21 & 0x3F) == 8
       && v21[1] == 10
       && (v22 = *(_QWORD *)(a1 + 16), (*(_BYTE *)(*(_QWORD *)(v22 + 592) + 525LL) & 1) != 0)) )
    {
      NvmeAdapterSetFabricControllerFeature(
        v22,
        *(_DWORD *)(a1 + 56),
        6,
        8LL,
        ((unsigned __int8)v21[2] >> 2) & 1,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        &v30);
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 136LL) = ((unsigned __int64)(unsigned __int8)v21[2] << 17) ^ (*(_QWORD *)(*(_QWORD *)(a1 + 16) + 136LL) ^ ((unsigned __int64)(unsigned __int8)v21[2] << 17)) & 0xFFFFFFFFFFF7FFFFuLL;
    }
    else
    {
      SetSrbSenseData(a3, 6, 5, 36, 0);
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    SetSrbSenseData(a3, 6, 5, 36, 0);
    return (unsigned int)-1073741808;
  }
  return v4;
}
