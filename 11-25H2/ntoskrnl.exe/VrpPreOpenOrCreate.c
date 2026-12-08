/*
 * XREFs of VrpPreOpenOrCreate
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmAllocateExtraParameter
 *     CmpFreeExtraParameter
 *     EtwActivityIdControl
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     VrpBuildKeyPath
 *     VrpTranslatePath
 */

__int64 __fastcall VrpPreOpenOrCreate(UNICODE_STRING ***a1, signed __int64 *a2)
{
  UNICODE_STRING **v2; // r15
  PCUNICODE_STRING v4; // rbx
  __int64 v5; // r13
  char *ExtraParameter; // r14
  const UNICODE_STRING *v7; // rcx
  int v8; // ebx
  wchar_t *Buffer; // rdi
  unsigned __int16 v10; // dx
  __int64 v11; // rbx
  unsigned __int64 Length; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // rcx
  UNICODE_STRING *v17; // rsi
  int v18; // eax
  int v19; // ebx
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v21; // rsi
  UNICODE_STRING v22; // xmm1
  UNICODE_STRING v23; // xmm0
  int v24; // eax
  UNICODE_STRING v25; // xmm0
  UNICODE_STRING *v26; // rax
  UNICODE_STRING *v27; // rax
  UNICODE_STRING v29; // xmm0
  UNICODE_STRING ***v30; // rbx
  char *v31; // r8
  UNICODE_STRING **v32; // rdx
  UNICODE_STRING **i; // r9
  char **v34; // rax
  PCUNICODE_STRING v35; // rdx
  int v36; // ecx
  wchar_t *v37; // rax
  unsigned __int8 *v38; // rdx
  __int64 v39; // rcx
  wchar_t *v40; // rcx
  PCUNICODE_STRING v41; // rdx
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING String1; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v47; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ***v48; // [rsp+98h] [rbp-68h]
  UNICODE_STRING *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50[2]; // [rsp+A8h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+B8h] [rbp-48h] BYREF
  char v52[32]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v53; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  wchar_t *v55; // [rsp+100h] [rbp+0h]
  _DWORD v56[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]

  v2 = *a1;
  v48 = a1;
  LODWORD(v44) = 0;
  Object = 0LL;
  v4 = *v2;
  v5 = (__int64)v2[11];
  ExtraParameter = 0LL;
  v49 = v2[1];
  DestinationString = 0LL;
  v47 = 0LL;
  *(_OWORD *)v50 = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  if ( v4->Length && *v4->Buffer == 92 )
  {
    v7 = 0LL;
  }
  else
  {
    if ( !v5 )
    {
      goto LABEL_28;
    }
    v7 = (const UNICODE_STRING *)((v5 + 16) & -(__int64)(v5 != 0));
  }
  v8 = VrpBuildKeyPath(v7, *v2, &DestinationString);
  if ( v8 < 0 )
  {
    Buffer = DestinationString.Buffer;
  }
  else
  {
    Buffer = DestinationString.Buffer;
    v10 = 0;
    v11 = 0LL;
    Length = DestinationString.Length;
    v13 = 0LL;
    *(_QWORD *)&String1.Length = 0LL;
    if ( DestinationString.Length )
    {
      do
      {
        if ( DestinationString.Buffer[v13] != 92 )
        {
          break;
        }
        v13 = ++v11;
      }
      while ( 2 * v11 < (unsigned __int64)DestinationString.Length );
    }
    v14 = v11;
    String1.Buffer = &DestinationString.Buffer[v11];
    if ( 2 * v11 < (unsigned __int64)DestinationString.Length )
    {
      do
      {
        if ( DestinationString.Buffer[v14] == 92 )
        {
          break;
        }
        ++v11;
        v10 += 2;
        v14 = v11;
      }
      while ( 2 * v11 < (unsigned __int64)DestinationString.Length );
      String1.Length = v10;
    }
    while ( 2 * v11 < (unsigned __int64)DestinationString.Length && DestinationString.Buffer[v11] == 92 )
    {
      ++v11;
    }
    if ( RtlEqualUnicodeString(&String1, &VrpRegistryString, 1u) )
    {
      v15 = 0;
      String1.Length = 0;
      while ( 2 * v11 < Length && Buffer[v11] == 92 )
      {
        ++v11;
      }
      v16 = v11;
      String1.Buffer = &Buffer[v11];
      if ( 2 * v11 < Length )
      {
        do
        {
          if ( Buffer[v16] == 92 )
          {
            break;
          }
          ++v11;
          v15 += 2;
          v16 = v11;
        }
        while ( 2 * v11 < Length );
        String1.Length = v15;
      }
      if ( RtlEqualUnicodeString(&String1, &VrpWcString, 1u) )
      {
        v8 = -1073741790;
        goto LABEL_50;
      }
    }
    LODWORD(v42) = 0;
    v17 = v49;
    v18 = VrpTranslatePath(
            a2,
            v49,
            v5,
            (char **)&DestinationString,
            (__m128i *)&v47,
            &Object,
            (__int64)v50,
            (int *)&v44,
            &v42);
    v8 = v18;
    if ( v18 == -1073741772 )
    {
      v8 = 0;
      goto LABEL_29;
    }
    if ( v18 >= 0 )
    {
      v19 = v44;
      if ( (v44 & 4) == 0 )
      {
        *((_WORD *)Object + 25) = v17[3].MaximumLength;
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'geRV');
        v21 = Pool2;
        if ( Pool2 )
        {
          v22 = DestinationString;
          *(_QWORD *)&Pool2->Length = v2[1];
          Pool2[1] = **v2;
          v23 = *v2[14];
          Pool2[3] = v22;
          Pool2[2] = v23;
          RtlInitUnicodeString(&DestinationString, 0LL);
          v24 = v42;
          v25 = v47;
          *(_DWORD *)&v21[4].Length = v19;
          *((_DWORD *)v48 + 2) = v24;
          v26 = (UNICODE_STRING *)Object;
          v21->Buffer = (wchar_t *)a2;
          v2[1] = v26;
          v27 = *v2;
          v2[10] = v21;
          Object = 0LL;
          *v27 = v25;
          RtlInitUnicodeString(&v47, 0LL);
          *v2[14] = *(UNICODE_STRING *)v50;
LABEL_28:
          Buffer = DestinationString.Buffer;
          v8 = 0;
          goto LABEL_29;
        }
        v8 = -1073741670;
        goto LABEL_50;
      }
      ExtraParameter = CmAllocateExtraParameter();
      if ( ExtraParameter )
      {
        ObfReferenceObjectWithTag(a2, 'geRV');
        v29 = DestinationString;
        *(_QWORD *)ExtraParameter = a2;
        *((_DWORD *)ExtraParameter + 2) = v19 & 0xFFFFFFFB;
        *((UNICODE_STRING *)ExtraParameter + 1) = v29;
        RtlInitUnicodeString(&DestinationString, 0LL);
        v30 = v48;
        v31 = ExtraParameter - 48;
        v32 = v48[2];
        for ( i = (UNICODE_STRING **)*v32; i != v32; i = (UNICODE_STRING **)*i )
        {
          v39 = (__int64)i[2] - *((_QWORD *)v31 + 2);
          if ( !v39 )
          {
            v39 = (__int64)i[3] - *((_QWORD *)v31 + 3);
          }
          if ( !v39 )
          {
            Buffer = DestinationString.Buffer;
            v8 = -1073741771;
            goto LABEL_50;
          }
        }
        v34 = (char **)v32[1];
        if ( *v34 != (char *)v32 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v31 = v32;
        ExtraParameter = 0LL;
        *((_QWORD *)v31 + 1) = v34;
        *v34 = v31;
        v32[1] = (UNICODE_STRING *)v31;
        v40 = (*v2)->Buffer;
        if ( v40 )
        {
          ExFreePoolWithTag(v40, 'geRV');
        }
        **v2 = v47;
        RtlInitUnicodeString(&v47, 0LL);
        Buffer = DestinationString.Buffer;
        *((_DWORD *)v30 + 3) = 872;
        v8 = -1073740541;
        goto LABEL_62;
      }
      v8 = -1073741670;
      goto LABEL_50;
    }
  }
  if ( v8 == -1073740541 )
  {
LABEL_62:
    if ( (unsigned int)dword_140E0A6B0 <= 5 )
    {
      goto LABEL_29;
    }
    v41 = (PCUNICODE_STRING)&EmptyUnicodeString;
    if ( (*v2)->Buffer )
    {
      v41 = *v2;
    }
    v36 = v41->Length;
    v37 = v41->Buffer;
    v53 = v56;
    v38 = (unsigned __int8 *)byte_14005ACE9;
    v54 = 2LL;
    LODWORD(v42) = -1073740541;
    goto LABEL_73;
  }
LABEL_50:
  if ( (unsigned int)dword_140E0A6B0 <= 2 )
  {
    goto LABEL_29;
  }
  v35 = (PCUNICODE_STRING)&EmptyUnicodeString;
  if ( (*v2)->Buffer )
  {
    v35 = *v2;
  }
  v36 = v35->Length;
  v37 = v35->Buffer;
  v53 = v56;
  v38 = (unsigned __int8 *)qword_14005AD28;
  v54 = 2LL;
  LODWORD(v42) = v8;
LABEL_73:
  v55 = v37;
  v56[0] = v36;
  v57 = &v42;
  v56[1] = 0;
  v58 = 4LL;
  tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A6B0, v38, &ActivityId, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v52);
LABEL_29:
  if ( v47.Buffer )
  {
    ExFreePoolWithTag(v47.Buffer, 'geRV');
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'geRV');
  }
  if ( ExtraParameter )
  {
    CmpFreeExtraParameter((_QWORD *)ExtraParameter - 6);
  }
  return (unsigned int)v8;
}
