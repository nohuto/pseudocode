/*
 * XREFs of WmipTranslatePDOInstanceNames
 * Callers:
 *     WmipForwardWmiIrp
 * Callees:
 *     ExFreePool
 *     IoGetDeviceInstanceName
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall WmipTranslatePDOInstanceNames(PIRP a1, char a2, int a3, __int64 a4)
{
  struct _IRP *MasterIrp; // r11
  void *v5; // rbp
  int Information; // r15d
  unsigned int v7; // r13d
  void *v8; // r12
  char v9; // r14
  _WORD *v10; // rdi
  unsigned int v11; // r15d
  struct _IRP *v12; // rsi
  __int128 v13; // kr00_16
  __int128 v14; // kr10_16
  ULONG v15; // eax
  __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rax
  int v19; // edx
  __int64 v20; // rdx
  __int64 result; // rax
  unsigned int v22; // eax
  unsigned int Length; // ecx
  unsigned int v24; // r14d
  wchar_t *Buffer; // rdx
  __int64 v26; // rbx
  struct _IRP *v27; // rcx
  __int64 v28; // rax
  wchar_t *v29; // r12
  _DWORD *v30; // r14
  unsigned int v31; // ecx
  size_t v32; // rdi
  unsigned int v33; // ebx
  char *v34; // rbx
  unsigned __int16 v35; // ax
  char v36; // [rsp+20h] [rbp-78h]
  char v37; // [rsp+21h] [rbp-77h]
  unsigned int v38; // [rsp+24h] [rbp-74h]
  int v39; // [rsp+28h] [rbp-70h]
  ULONG v40; // [rsp+2Ch] [rbp-6Ch]
  struct _IRP *v41; // [rsp+30h] [rbp-68h]
  void *v42; // [rsp+38h] [rbp-60h]
  UNICODE_STRING Src; // [rsp+40h] [rbp-58h] BYREF

  MasterIrp = a1->AssociatedIrp.MasterIrp;
  v5 = 0LL;
  Information = a1->IoStatus.Information;
  v7 = 0;
  v39 = 0;
  v8 = 0LL;
  v9 = 1;
  v10 = 0LL;
  Src = 0LL;
  v36 = 0;
  v11 = (Information + 1) & 0xFFFFFFFE;
  v41 = MasterIrp;
  v38 = 0;
  v12 = MasterIrp;
  v37 = 1;
  v13 = WmipDataProviderPnPIdInstanceNamesGuid;
  v14 = WmipDataProviderPnpidGuid;
  do
  {
    v15 = 0;
    v40 = 0;
    if ( v12->Flags )
    {
      v42 = 0LL;
      do
      {
        v16 = 4LL * v15;
        v17 = *(char **)((char *)&v12->AssociatedIrp.MasterIrp + v16 * 8) - v14;
        if ( !v17 )
        {
          v17 = (char *)(&v12->ThreadListEntry.Flink)[v16] - *((_QWORD *)&v14 + 1);
        }
        if ( !v17 )
        {
          goto LABEL_48;
        }
        v18 = *(char **)((char *)&v12->AssociatedIrp.MasterIrp + v16 * 8) - v13;
        if ( !v18 )
        {
          v18 = (char *)(&v12->ThreadListEntry.Flink)[v16] - *((_QWORD *)&v13 + 1);
        }
        if ( !v18 )
        {
LABEL_48:
          v9 = 0;
          v37 = 0;
          if ( v5 )
          {
            ObfDereferenceObject(v5);
            v5 = 0LL;
            MasterIrp = v41;
            v13 = WmipDataProviderPnPIdInstanceNamesGuid;
            v14 = WmipDataProviderPnpidGuid;
          }
        }
        v19 = (int)(&v12->ThreadListEntry.Blink)[v16];
        if ( (v19 & 0x20) == 0 )
        {
          goto LABEL_11;
        }
        if ( !v10 )
        {
          v27 = MasterIrp;
          if ( *(_DWORD *)(&MasterIrp->Size + 1) )
          {
            v28 = *(unsigned int *)(&MasterIrp->Size + 1);
            do
            {
              v27 = (struct _IRP *)((char *)v27 + v28);
              v28 = *(unsigned int *)(&v27->Size + 1);
            }
            while ( (_DWORD)v28 );
          }
          v10 = (CSHORT *)((char *)&v27->Type + ((*(_DWORD *)&v27->Type + 1) & 0xFFFFFFFE));
          v7 = a3 + (_DWORD)MasterIrp - (_DWORD)v10;
        }
        v22 = HIDWORD((&v12->ThreadListEntry.Blink)[v16]);
        v8 = *(PVOID *)((char *)&v12->IoStatus.Pointer + v16 * 8);
        if ( v38 >= v22 )
        {
          v22 = v38;
        }
        v38 = v22;
        if ( v8 == v42 )
        {
          LODWORD((&v12->ThreadListEntry.Blink)[v16]) = v19 | 8;
          *(NTSTATUS *)((char *)&v12->IoStatus.Status + v16 * 8) = v39;
        }
        else if ( (int)IoGetDeviceInstanceName((ULONG_PTR)v8, &Src) >= 0 )
        {
          if ( v9 )
          {
            if ( !v5 )
            {
              v5 = v8;
              PsReferenceSiloContext(v8);
LABEL_25:
              Length = Src.Length;
              v24 = Src.Length + 4;
              v11 += v24;
              if ( v36 || v24 > v7 )
              {
                v36 = 1;
              }
              else
              {
                LODWORD((&v12->ThreadListEntry.Blink)[v16]) |= 8u;
                Buffer = Src.Buffer;
                *(NTSTATUS *)((char *)&v12->IoStatus.Status + v16 * 8) = (_DWORD)v10 - (_DWORD)v12;
                v39 = (_DWORD)v10 - (_DWORD)v12;
                v26 = Length;
                v42 = v8;
                *v10 = Length + 2;
                memmove(v10 + 1, Buffer, Length);
                *(_WORD *)((char *)v10 + v26 + 2) = 95;
                v10 = (_WORD *)((char *)v10 + v26 + 4);
                v7 -= v24;
              }
              if ( Src.Buffer )
              {
                ExFreePool(Src.Buffer);
                Src = 0LL;
              }
              goto LABEL_30;
            }
            if ( v5 == v8 )
            {
              goto LABEL_25;
            }
          }
          v37 = 0;
          if ( v5 )
          {
            ObfDereferenceObject(v5);
            v5 = 0LL;
          }
          goto LABEL_25;
        }
LABEL_30:
        if ( a2 == 11 )
        {
          ObfDereferenceObject(v8);
        }
        v13 = WmipDataProviderPnPIdInstanceNamesGuid;
        v14 = WmipDataProviderPnpidGuid;
LABEL_11:
        MasterIrp = v41;
        v15 = v40 + 1;
        v9 = v37;
        v40 = v15;
      }
      while ( v15 < v12->Flags );
    }
    v20 = *(unsigned int *)(&v12->Size + 1);
    v12 = (struct _IRP *)((char *)v12 + v20);
  }
  while ( (_DWORD)v20 );
  if ( v9 && v5 )
  {
    if ( (int)IoGetDeviceInstanceName((ULONG_PTR)v8, &Src) >= 0 )
    {
      v29 = Src.Buffer;
      v30 = (_DWORD *)(((unsigned __int64)v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v31 = (((_DWORD)v10 + 7) & 0xFFFFFFF8) - (_DWORD)v10;
      v32 = Src.Length;
      v33 = 2 * Src.Length + 96;
      v11 += v31 + v33;
      if ( v36 || v33 > v7 - v31 )
      {
        v36 = 1;
      }
      else if ( !*(_QWORD *)(a4 + 24) )
      {
        PsReferenceSiloContext(v5);
        *(_QWORD *)(a4 + 24) = v5;
        *(_DWORD *)(a4 + 52) = v38;
        *(_DWORD *)(&v12->Size + 1) = (_DWORD)v30 - (_DWORD)v12;
        memset_0(v30, 0, 0x58uLL);
        *v30 = v33;
        v30[4] = 2;
        v30[10] = 40;
        v34 = (char *)v30 + 90;
        v30[11] = v38;
        v30[12] = 88;
        *(_OWORD *)(v30 + 6) = WmipDataProviderPnpidGuid;
        *((_WORD *)v30 + 44) = v32 + 2;
        memmove((char *)v30 + 90, v29, v32);
        *(_WORD *)&v34[v32] = 95;
        v30[18] = 4;
        v30[19] = 1;
        v30[20] = v32 + 92;
        v35 = Src.Length;
        *(_OWORD *)(v30 + 14) = WmipDataProviderPnPIdInstanceNamesGuid;
        *(_WORD *)&v34[v32 + 2] = v35;
        memmove((char *)v30 + v32 + 94, v29, v32);
      }
      if ( v29 )
      {
        ExFreePool(v29);
      }
    }
    ObfDereferenceObject(v5);
  }
  *(_DWORD *)&v41->Type = v11;
  result = 4LL;
  if ( !v36 )
  {
    result = v11;
  }
  a1->IoStatus.Information = result;
  return result;
}
