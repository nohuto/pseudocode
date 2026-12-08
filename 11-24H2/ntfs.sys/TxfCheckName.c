/*
 * XREFs of TxfCheckName
 * Callers:
 *     NtfsAddNameToParent
 * Callees:
 *     memmove
 *     TxfLookupIsoName
 *     TxfLookupNextIsoName
 */

__int64 __fastcall TxfCheckName(__int64 a1, __int64 a2, UNICODE_STRING *a3, __int64 a4)
{
  const void *v7; // rbx
  RTL_AVL_TABLE *v8; // rcx
  __int16 *v9; // rax
  __int16 *v10; // rsi
  unsigned int v11; // edi
  __int16 v12; // cx
  __int64 v13; // rsi
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 *v16; // rax
  __int16 v17; // ax
  WCHAR *v18; // rax
  bool v19; // zf
  __int64 v20; // rcx
  __int16 *v21; // rax
  __int16 v22; // dx
  __int64 v23; // rcx
  __int64 v24; // rax
  PVOID v26[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-38h] BYREF
  PWCH v28; // [rsp+48h] [rbp-30h]
  __int16 *v29; // [rsp+80h] [rbp+8h] BYREF
  __int64 v30; // [rsp+88h] [rbp+10h]

  v30 = a2;
  LODWORD(v28) = 0;
  Buffer = 0LL;
  v7 = 0LL;
  v26[0] = 0LL;
  if ( (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
  {
    return 2LL;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL), 1u);
  LOWORD(Buffer) = 0;
  WORD1(Buffer) = (unsigned __int8)(a3->Length >> 1);
  v28 = a3->Buffer;
  v8 = (RTL_AVL_TABLE *)(*(_QWORD *)(a2 + 528) + 120LL);
  v26[1] = 0LL;
  v9 = (__int16 *)RtlLookupElementGenericTableAvl(v8, &Buffer);
  v10 = v9;
  if ( v9 && (v14 = *v9, v14 < 0) )
  {
    v15 = v14 & 3;
    v11 = 2;
    if ( v15 == 2 )
    {
      v16 = v10;
    }
    else if ( v15 == 1 )
    {
      v16 = (__int16 *)*((_QWORD *)v10 + 1);
    }
    else
    {
      v16 = 0LL;
    }
    v29 = v16;
  }
  else
  {
    v29 = 0LL;
    v10 = 0LL;
    v11 = 2;
  }
  if ( v10 )
  {
    v12 = *v10;
    if ( (unsigned __int16)((*v10 & 3) - 1) <= 1u )
    {
      v13 = *((_QWORD *)v10 + 1);
    }
    else
    {
      v13 = 0LL;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( v13 )
      {
        if ( (*(_BYTE *)v13 & 0x10) != 0 )
        {
LABEL_31:
          v11 = 0;
        }
        else
        {
          LOWORD(Buffer) = 4;
          WORD1(Buffer) = *(unsigned __int8 *)(v13 + 2);
          v17 = *(_WORD *)v13 & 3;
          if ( v17 )
          {
            if ( v17 == 1 )
            {
              v18 = (WCHAR *)(v13 + 16);
            }
            else
            {
              v19 = v17 == 2;
              v18 = (WCHAR *)(v13 + 102);
              if ( !v19 )
              {
                v18 = 0LL;
              }
            }
          }
          else
          {
            v18 = *(WCHAR **)(v13 + 8);
          }
          v28 = v18;
          while ( 1 )
          {
            v20 = *(_QWORD *)(a2 + 528);
            v21 = v26[0]
                ? TxfLookupNextIsoName(v20, &Buffer, 0, v26, &v29)
                : TxfLookupIsoName(v20, &Buffer, 0, v26, &v29);
            if ( !v21 )
            {
              break;
            }
            v22 = *v21;
            if ( (*v21 & 1) != 0 && v29 != *((__int16 **)v21 + 1) || (v22 & 2) != 0 && (v29 != v21 || (v22 & 0x10) != 0) )
            {
              goto LABEL_31;
            }
          }
          v23 = (unsigned __int16)(2 * *(unsigned __int8 *)(v13 + 2));
          *(_WORD *)a4 = v23;
          v24 = *(_WORD *)v13 & 3;
          if ( (_WORD)v24 )
          {
            if ( (_WORD)v24 == 1 )
            {
              v7 = (const void *)(v13 + 16);
            }
            else if ( (_WORD)v24 == 2 )
            {
              v7 = (const void *)(v13 + 102);
            }
          }
          else
          {
            v7 = *(const void **)(v13 + 8);
          }
          memmove(*(void **)(a4 + 8), v7, (unsigned __int16)v23);
        }
      }
    }
    else
    {
      v11 = 1;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  return v11;
}
