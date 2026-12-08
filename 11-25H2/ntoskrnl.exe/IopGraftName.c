/*
 * XREFs of IopGraftName
 * Callers:
 *     IopSymlinkProcessReparse
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlFreeExtraCreateParameter
 *     IopCopyOverNewPathSecure
 *     IopGetFileInformation
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkGetECP
 *     IopSymlinkGetMostRecentlyUsedName
 *     IopSymlinkGetRelatedMountPoint
 *     IopSymlinkInitializeSymlinkInfo
 *     IopSymlinkRememberJunction
 *     IopSymlinkRemoveECP
 *     IopSymlinkUpdateECP
 *     memmove
 *     ObQueryNameStringMode
 */

void __fastcall IopGraftName(PIRP Irp, __int64 a2, int *a3)
{
  ULONG Flags; // ebx
  unsigned int v7; // esi
  const void **v8; // r13
  _ECP_LIST *UserBuffer; // rax
  int v10; // ebx
  UNICODE_STRING *v11; // rdi
  __int64 v12; // r9
  bool v13; // cf
  NTSTATUS v14; // ebx
  signed int v15; // ecx
  unsigned __int64 v16; // rdx
  char v17; // r8
  int v18; // eax
  unsigned __int16 v19; // r15
  unsigned __int16 v20; // dx
  __int64 RelatedMountPoint; // rax
  int v22; // r10d
  unsigned int v23; // ecx
  unsigned int v24; // r15d
  char *v25; // rax
  int v26; // ecx
  char *v27; // rsi
  PVOID v28; // r15
  __int64 v29; // r15
  NTSTATUS updated; // eax
  char *v31; // rax
  unsigned int v32; // r15d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdi
  __int16 *Pool2; // rax
  int NameStringMode; // eax
  unsigned int v39; // ebx
  struct _FILE_OBJECT *v40; // rdi
  struct _IRP *v41; // rax
  struct _IRP *v42; // r15
  int FileInformation; // eax
  unsigned int v44; // ecx
  struct _IRP *v45; // rdi
  char *v46; // rbx
  char *v47; // rdi
  unsigned __int16 v48; // di
  int v49; // ecx
  unsigned int v50; // r13d
  __int16 v51; // dx
  __int64 MostRecentlyUsedName; // rax
  unsigned __int16 v53; // [rsp+30h] [rbp-49h]
  PVOID EcpContext; // [rsp+50h] [rbp-29h] BYREF
  PVOID Object; // [rsp+58h] [rbp-21h]
  __int16 *v56; // [rsp+60h] [rbp-19h]
  unsigned __int16 *v57; // [rsp+68h] [rbp-11h]
  char *v58; // [rsp+70h] [rbp-9h]
  struct _IRP *v59; // [rsp+78h] [rbp-1h]
  _ECP_LIST *v60; // [rsp+80h] [rbp+7h]
  PVOID P; // [rsp+88h] [rbp+Fh]
  PVOID v62; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v63; // [rsp+E8h] [rbp+6Fh]
  unsigned __int16 v64; // [rsp+F0h] [rbp+77h]
  __int64 v65; // [rsp+F8h] [rbp+7Fh] BYREF

  v63 = a2;
  Object = *(PVOID *)(a2 + 64);
  LODWORD(v65) = 0;
  v64 = 0;
  Flags = Irp->Flags;
  v7 = 0;
  v58 = 0LL;
  v8 = 0LL;
  EcpContext = 0LL;
  UserBuffer = 0LL;
  LOBYTE(v62) = 0;
  P = 0LL;
  v56 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v10 = Flags & 0x80;
  if ( v10 )
  {
    UserBuffer = (_ECP_LIST *)Irp->UserBuffer;
    v60 = UserBuffer;
  }
  IopSymlinkGetECP(UserBuffer, &EcpContext);
  v11 = (UNICODE_STRING *)EcpContext;
  v12 = 4194817LL;
  *((_WORD *)EcpContext + 1) |= 2u;
  v13 = v10 != 0;
  v14 = STATUS_IO_REPARSE_DATA_INVALID;
  v15 = v13 ? 0 : 0xC000000D;
  if ( Irp->IoStatus.Status != STATUS_REPARSE )
  {
    v15 = -1073741192;
  }
  v16 = Irp->IoStatus.Information - 2684354563u;
  if ( v16 > 0x16 || !_bittest64(&v12, v16) )
  {
    v15 = -1073741192;
  }
  v17 = 0;
  if ( !Irp->Tail.Overlay.AuxiliaryBuffer )
  {
    v15 = -1073741192;
  }
  if ( !a3 )
  {
    v15 = -1073741192;
  }
  if ( *((_WORD *)a3 + 3) >= 0x4000u )
  {
    v15 = -1073741192;
  }
  v18 = *a3;
  if ( *((_WORD *)a3 + 2) >= 0x4000u )
  {
    v15 = -1073741192;
  }
  if ( (unsigned int)(v18 + 1610612733) > 0x16 || !_bittest((const int *)&v12, v18 + 1610612733) )
  {
    v15 = -1073741192;
  }
  v57 = (unsigned __int16 *)(a2 + 88);
  if ( *(_WORD *)(a2 + 88) )
  {
    v14 = v15;
    if ( v15 < 0 )
    {
      v19 = 0;
      goto LABEL_21;
    }
    if ( v18 == -1610612733 )
    {
      v19 = *((_WORD *)a3 + 5);
      v20 = *((_WORD *)a3 + 3);
      v58 = (char *)a3 + *((unsigned __int16 *)a3 + 4) + 16;
      v64 = v19;
      goto LABEL_22;
    }
    if ( v18 != -1610612724 )
    {
      v14 = STATUS_IO_REPARSE_TAG_INVALID;
      goto LABEL_18;
    }
    v19 = *((_WORD *)a3 + 5);
    v31 = (char *)a3 + *((unsigned __int16 *)a3 + 4) + 20;
    v64 = v19;
    v58 = v31;
    if ( (a3[4] & 1) != 0 )
    {
      v32 = 256;
      LOBYTE(v62) = 1;
      if ( !Object )
      {
LABEL_78:
        v19 = v64;
        goto LABEL_21;
      }
      v33 = *((_QWORD *)Object + 26);
      if ( v33 && *(_QWORD *)(v33 + 48) )
      {
LABEL_77:
        v11 = (UNICODE_STRING *)EcpContext;
        goto LABEL_78;
      }
      v36 = v63;
      while ( 1 )
      {
        Pool2 = (__int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v32, 'cFoI');
        v56 = Pool2;
        v8 = (const void **)Pool2;
        if ( !Pool2 )
        {
          v14 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_18;
        }
        NameStringMode = ObQueryNameStringMode(
                           *(struct _FILE_OBJECT **)(v36 + 8),
                           (__int64)Pool2,
                           v32,
                           (ULONG *)&v65,
                           0);
        v17 = 0;
        v14 = NameStringMode;
        if ( NameStringMode >= 0 )
        {
          break;
        }
        if ( NameStringMode != -2147483643 )
        {
          goto LABEL_77;
        }
        v32 = v65;
        if ( (unsigned int)v65 >= 0xFFFF )
        {
LABEL_73:
          v14 = STATUS_NAME_TOO_LONG;
          goto LABEL_74;
        }
        ExFreePoolWithTag(v8, 0);
      }
      v39 = 256;
      v40 = (struct _FILE_OBJECT *)Object;
      v7 = *v57 + *(unsigned __int16 *)v8 - *((unsigned __int16 *)a3 + 3);
      while ( 1 )
      {
        v41 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_PAGED, v39, 'cFoI');
        P = v41;
        v42 = v41;
        if ( !v41 )
        {
          v14 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_74;
        }
        v59 = v41;
        FileInformation = IopGetFileInformation(v40, v39, 9, v41, &v65);
        v17 = 0;
        v14 = FileInformation;
        if ( FileInformation >= 0 )
        {
          break;
        }
        if ( FileInformation != -2147483643 )
        {
          goto LABEL_77;
        }
        v39 = *(_DWORD *)&v42->Type + 8;
        if ( v39 >= 0xFFFF )
        {
          goto LABEL_73;
        }
        ExFreePoolWithTag(v42, 0);
      }
      v44 = v7 + *(_DWORD *)&v42->Type;
      if ( v44 < v7 )
      {
        v14 = STATUS_INTEGER_OVERFLOW;
        goto LABEL_74;
      }
      v11 = (UNICODE_STRING *)EcpContext;
      v7 += *(_DWORD *)&v42->Type;
      v19 = v64;
      if ( v44 < 0xFFFF )
      {
        v20 = *((_WORD *)a3 + 3);
        goto LABEL_22;
      }
      v14 = STATUS_NAME_TOO_LONG;
    }
LABEL_21:
    v20 = *((_WORD *)a3 + 3);
    if ( v14 < 0 )
    {
      goto LABEL_38;
    }
LABEL_22:
    RelatedMountPoint = IopSymlinkGetRelatedMountPoint(v11, v20);
    if ( !RelatedMountPoint )
    {
      RelatedMountPoint = IopSymlinkGetMostRecentlyUsedName(v11);
    }
    v23 = *(unsigned __int16 *)(RelatedMountPoint + 16);
    if ( (_BYTE)v62 == v17 )
    {
LABEL_25:
      v24 = v7 + v19 + *((unsigned __int16 *)a3 + 3) + 4;
      if ( v24 >= 0xFFFF )
      {
        v14 = STATUS_NAME_TOO_LONG;
      }
      else
      {
        v25 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'cFoI');
        v26 = v14;
        v17 = 0;
        v27 = v25;
        if ( !v25 )
        {
          v26 = -1073741670;
        }
        LODWORD(v28) = v24 - 2;
        LODWORD(v57) = (_DWORD)v28;
        v14 = v26;
        if ( v26 >= 0 )
        {
          if ( !(_BYTE)v62 )
          {
            v29 = v63;
            v14 = IopCopyOverNewPathSecure(v25, v58, v64, v63, *((_WORD *)a3 + 3));
            if ( v14 < 0 )
            {
              ExFreePoolWithTag(v27, 0);
              goto LABEL_18;
            }
            if ( *a3 == -1610612733 )
            {
              updated = IopSymlinkRememberJunction(*((_WORD *)a3 + 3), v29, Irp, v11);
            }
            else
            {
              updated = IopSymlinkUpdateECP(
                          Irp,
                          v11,
                          0,
                          (const UNICODE_STRING *)(v29 + 88),
                          0,
                          v11->MaximumLength & 0xFFFE);
            }
            v14 = updated;
            goto LABEL_34;
          }
          v62 = 0LL;
          if ( !Object )
          {
            goto LABEL_98;
          }
          v35 = *((_QWORD *)Object + 26);
          if ( v35 && *(_QWORD *)(v35 + 48) )
          {
            v11 = (UNICODE_STRING *)EcpContext;
LABEL_98:
            MostRecentlyUsedName = IopSymlinkGetRelatedMountPoint(v11, *((_WORD *)a3 + 3));
            if ( !MostRecentlyUsedName )
            {
              MostRecentlyUsedName = IopSymlinkGetMostRecentlyUsedName(v11);
            }
            v14 = IopSymlinkApplyToOpenedName(v63, MostRecentlyUsedName, (unsigned __int16 *)a3, Irp, v27, (__int16)v28);
            goto LABEL_39;
          }
          memmove(v27, v8[1], *(unsigned __int16 *)v8);
          v45 = v59;
          v46 = &v27[2 * ((unsigned __int64)*(unsigned __int16 *)v8 >> 1)];
          memmove(v46, &v59->Size + 1, *(unsigned int *)&v59->Type);
          v47 = &v46[2 * ((unsigned __int64)*(unsigned int *)&v45->Type >> 1)];
          if ( **(_WORD **)(v63 + 96) != 92 && *((_WORD *)v47 - 1) != 92 )
          {
            *(_WORD *)v47 = 92;
            LOWORD(v47) = (_WORD)v47 + 2;
          }
          v48 = (_WORD)v47 - (_WORD)v27;
          IopSymlinkRemoveECP(v60, &EcpContext);
          v28 = EcpContext;
          v49 = *((unsigned __int16 *)EcpContext + 8) + 2;
          v50 = v49 + v48;
          if ( v50 < 0xFFFF )
          {
            v14 = IopSymlinkAllocateAndAddECP(Irp, &v62, (unsigned __int16)v49 + v48);
            if ( v14 >= 0 )
            {
              v51 = v50 + 32;
              v8 = (const void **)v56;
              v53 = v48;
              v11 = (UNICODE_STRING *)v62;
              IopSymlinkInitializeSymlinkInfo(
                (__int64)v62,
                v51,
                *((const void **)v28 + 3),
                *((_WORD *)v28 + 8),
                *(_WORD *)v28,
                v27,
                v53,
                *v56,
                *((_WORD *)v28 + 1),
                *((_QWORD *)v28 + 1));
              FsRtlFreeExtraCreateParameter(v28);
              LOWORD(v28) = (_WORD)v57;
              goto LABEL_98;
            }
          }
          else
          {
            v14 = STATUS_NAME_TOO_LONG;
          }
          ExFreePoolWithTag(v27, 0);
          v8 = (const void **)v56;
LABEL_39:
          if ( v8 )
          {
LABEL_74:
            ExFreePoolWithTag(v8, 0);
          }
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          goto LABEL_34;
        }
      }
LABEL_38:
      if ( (_BYTE)v62 == v17 )
      {
LABEL_34:
        if ( v14 >= 0 )
        {
          v14 = STATUS_REPARSE;
        }
        goto LABEL_18;
      }
      goto LABEL_39;
    }
    if ( Object )
    {
      v34 = *((_QWORD *)Object + 26);
      if ( !v34 || !*(_QWORD *)(v34 + 48) )
      {
        v11 = (UNICODE_STRING *)EcpContext;
        v7 += v23;
LABEL_89:
        v7 += v22;
        goto LABEL_25;
      }
      v11 = (UNICODE_STRING *)EcpContext;
    }
    if ( v7 <= v23 )
    {
      v7 = v23;
    }
    goto LABEL_89;
  }
LABEL_18:
  Irp->IoStatus.Status = v14;
}
