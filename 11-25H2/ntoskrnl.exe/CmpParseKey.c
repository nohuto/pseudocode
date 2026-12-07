/*
 * XREFs of CmpParseKey
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAllocateParseContext
 *     CmpCallCallBacksEx
 *     CmpCleanupParseContext
 *     CmpDoParseKey
 *     CmpGetRegistryNamespaceRootForSilo
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpRollbackTransactionArray
 *     CmSiFreeMemory
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     memset_0
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmpParseKey(
        __int64 RegistryNamespaceRootForSilo,
        POBJECT_TYPE *a2,
        struct _ACCESS_STATE *a3,
        char a4,
        int a5,
        const UNICODE_STRING *a6,
        __m128i *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v11; // r13
  struct _PRIVILEGE_SET *ParseContext; // r15
  __int64 *v15; // r12
  __int64 v16; // r14
  unsigned __int16 v17; // cx
  _WORD *v18; // rdx
  __int16 v19; // ax
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v24; // r9d
  __int64 v25; // rax
  int v26; // eax
  int v27; // ebx
  struct _ACCESS_STATE *v28; // rdi
  int v29; // eax
  __int64 v30; // r8
  struct _ACCESS_STATE *v31; // r15
  __int64 v32; // r12
  ACCESS_MASK *p_PreviouslyGrantedAccess; // r15
  ACCESS_MASK v34; // eax
  PESILO CurrentSilo; // rax
  struct _ACCESS_STATE *v37; // rcx
  ACCESS_MASK v38; // eax
  bool v39; // zf
  int v40; // ebx
  struct _ACCESS_STATE *v41; // rcx
  __m128i v42; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  struct _PRIVILEGE_SET *v45; // [rsp+78h] [rbp-88h]
  __int128 v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  int v49; // [rsp+A0h] [rbp-60h]
  int v50; // [rsp+A4h] [rbp-5Ch]
  const UNICODE_STRING **v51; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+B0h] [rbp-50h]
  __int128 v53; // [rsp+B4h] [rbp-4Ch]
  __int64 v54; // [rsp+C4h] [rbp-3Ch]
  int v55; // [rsp+CCh] [rbp-34h]
  __int64 *v56; // [rsp+D0h] [rbp-30h] BYREF
  __int128 *v57; // [rsp+D8h] [rbp-28h]
  _WORD v58[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v59; // [rsp+E4h] [rbp-1Ch]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  const UNICODE_STRING *v61; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h]
  POBJECT_TYPE *v63; // [rsp+100h] [rbp+0h]
  int v64; // [rsp+108h] [rbp+8h]
  _WORD *v65; // [rsp+110h] [rbp+10h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+118h] [rbp+18h]
  __int64 v67; // [rsp+120h] [rbp+20h]
  ACCESS_MASK RemainingDesiredAccess; // [rsp+128h] [rbp+28h]
  ACCESS_MASK PreviouslyGrantedAccess; // [rsp+12Ch] [rbp+2Ch]
  __int64 v70; // [rsp+130h] [rbp+30h]
  __int64 *v71; // [rsp+138h] [rbp+38h]
  __int64 v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  __m128i *v74; // [rsp+160h] [rbp+60h]
  int v75; // [rsp+168h] [rbp+68h]
  int v76; // [rsp+16Ch] [rbp+6Ch]
  char v77; // [rsp+170h] [rbp+70h]
  __m128i v78; // [rsp+180h] [rbp+80h] BYREF
  __int128 v79; // [rsp+190h] [rbp+90h] BYREF
  __int64 v80; // [rsp+1A0h] [rbp+A0h]
  char v81; // [rsp+200h] [rbp+100h]
  int v82; // [rsp+208h] [rbp+108h] BYREF
  struct _ACCESS_STATE *v83; // [rsp+210h] [rbp+110h]
  char v84; // [rsp+218h] [rbp+118h]

  v84 = a4;
  v83 = a3;
  v11 = a10;
  v80 = 0LL;
  v79 = 0LL;
  v42 = 0LL;
  v78 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v79);
  v81 = 0;
  v44 = 0LL;
  v45 = 0LL;
  ParseContext = 0LL;
  v42 = *a7;
  memset_0(&v61, 0, 0x88uLL);
  v15 = a11;
  v16 = a8;
  v47 = 0LL;
  v43[1] = v43;
  *a11 = 0LL;
  v43[0] = v43;
  v46 = 0LL;
  LODWORD(a7) = 0;
  v82 = 0;
  if ( a2 != CmKeyObjectType )
  {
    v27 = -1073741788;
    goto LABEL_48;
  }
  if ( (PVOID)RegistryNamespaceRootForSilo == CmpRegistryRootObject )
  {
    RegistryNamespaceRootForSilo = CmpGetRegistryNamespaceRootForSilo(*(PESILO *)(v11 + 8));
  }
  v17 = v42.m128i_i16[0];
  if ( v42.m128i_i16[0] )
  {
    v18 = (_WORD *)v42.m128i_i64[1];
    while ( *(_WORD *)(v42.m128i_i64[1] + 2 * ((unsigned __int64)v17 >> 1) - 2) == 92 )
    {
      v39 = v17 == 2;
      v17 -= 2;
      v42.m128i_i16[0] = v17;
      if ( v39 )
      {
        goto LABEL_10;
      }
    }
    if ( v17 )
    {
      v19 = v42.m128i_i16[1];
      do
      {
        if ( *v18 != 92 )
        {
          break;
        }
        ++v18;
        v17 -= 2;
        v19 -= 2;
        v42.m128i_i64[1] = (__int64)v18;
        v42.m128i_i16[0] = v17;
        v42.m128i_i16[1] = v19;
      }
      while ( v17 );
    }
  }
LABEL_10:
  if ( !v16 )
  {
    ParseContext = (struct _PRIVILEGE_SET *)CmpAllocateParseContext();
    v45 = ParseContext;
    v16 = (__int64)ParseContext;
  }
  v20 = *(_DWORD *)(v11 + 4) & *(_DWORD *)(RegistryNamespaceRootForSilo + 96);
  *(_DWORD *)(v16 + 96) = v20;
  v21 = *(_QWORD *)(RegistryNamespaceRootForSilo + 8);
  v22 = *((_QWORD *)CmpRegistryRootObject + 1);
  if ( v21 == v22
    && v42.m128i_i16[0]
    && ((*(_WORD *)v42.m128i_i64[1] - 65) & 0xFFDF) == 0
    && (v42.m128i_i16[0] <= 2u || *(_WORD *)(v42.m128i_i64[1] + 2) == 92)
    && (*(_DWORD *)v16 & 0x40) == 0 )
  {
    v27 = -1073741790;
    goto LABEL_46;
  }
  if ( (*(_DWORD *)v16 & 0x800) == 0
    || v21 == v22
    && v42.m128i_i16[0]
    && ((*(_WORD *)v42.m128i_i64[1] - 65) & 0xFFDF) == 0
    && (v42.m128i_i16[0] <= 2u || *(_WORD *)(v42.m128i_i64[1] + 2) == 92) )
  {
    if ( (*(_DWORD *)(RegistryNamespaceRootForSilo + 48) & 0x10) != 0 )
    {
      *(_DWORD *)(v16 + 24) |= 0x10u;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      v73 = 1LL;
      LOBYTE(v24) = 1;
      v75 = *(_DWORD *)(v16 + 28);
      v76 = a5;
      v74 = &v42;
      v77 = v84;
      v64 = *(_DWORD *)(v16 + 24);
      v61 = a6;
      v63 = CmKeyObjectType;
      RemainingDesiredAccess = v83->RemainingDesiredAccess;
      v62 = RegistryNamespaceRootForSilo;
      v71 = v15;
      v25 = *(_QWORD *)(v16 + 72);
      if ( (v25 & 1) != 0 )
      {
        v25 = 0LL;
      }
      v72 = v25;
      *(_QWORD *)&v46 = &v61;
      DWORD2(v46) = *(_DWORD *)(v16 + 96);
      v47 = v16 + 144;
      if ( (*(_DWORD *)v16 & 1) != 0 )
      {
        v58[0] = *(_WORD *)(v16 + 4);
        v58[1] = v58[0];
        v60 = *(_QWORD *)(v16 + 8);
        v70 = v16 + 32;
        v65 = v58;
        SecurityDescriptor = v83->SecurityDescriptor;
        v67 = a9;
        v59 = 0;
        v26 = CmpCallCallBacksEx(
                26,
                (unsigned int)&v61,
                (unsigned int)&v46,
                v24,
                27,
                RegistryNamespaceRootForSilo,
                (__int64)v43);
      }
      else
      {
        v26 = CmpCallCallBacksEx(
                28,
                (unsigned int)&v61,
                (unsigned int)&v46,
                v24,
                29,
                RegistryNamespaceRootForSilo,
                (__int64)v43);
      }
      v27 = v26;
      if ( v26 < 0 )
      {
        if ( v26 != -1073740541 )
        {
          goto LABEL_45;
        }
        v27 = HIDWORD(v46);
        if ( HIDWORD(v46) == 872 )
        {
          goto LABEL_41;
        }
        if ( HIDWORD(v46) != 260 )
        {
          v37 = v83;
          v38 = PreviouslyGrantedAccess;
          v83->PreviouslyGrantedAccess |= PreviouslyGrantedAccess;
          v37->RemainingDesiredAccess &= ~(v38 | 0x2000000);
          v27 = 0;
          goto LABEL_45;
        }
LABEL_40:
        if ( v27 != 872 )
        {
          if ( v27 != 260 )
          {
LABEL_45:
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            goto LABEL_46;
          }
          *(_DWORD *)(v16 + 96) = v20;
          CurrentSilo = PsGetCurrentSilo();
LABEL_44:
          *(_QWORD *)(v11 + 8) = CurrentSilo;
          goto LABEL_45;
        }
LABEL_41:
        CurrentSilo = 0LL;
        *(_QWORD *)(v16 + 64) = 0LL;
        goto LABEL_44;
      }
      RegistryNamespaceRootForSilo = v62;
      *(_DWORD *)(v16 + 96) = DWORD2(v46);
      v81 = 1;
    }
    v28 = v83;
    while ( 1 )
    {
      while ( 1 )
      {
        v78 = v42;
        v29 = CmpDoParseKey(RegistryNamespaceRootForSilo, v28, v84, a5, a6, &v78, v16, a9, &v44);
        v27 = v29;
        if ( v29 != 259 )
        {
          break;
        }
        KeWaitForSingleObject((char *)&unk_140E09990 + 184 * *(unsigned int *)(v16 + 136), Executive, 0, 0, 0LL);
        *(_DWORD *)v16 &= ~0x100u;
      }
      if ( v29 != -1073741267 )
      {
        break;
      }
      v40 = (int)a7;
      if ( (unsigned int)a7 >= 0x40 )
      {
        v27 = -1073741772;
        v20 = *(_DWORD *)(v11 + 4) & *(_DWORD *)(RegistryNamespaceRootForSilo + 96);
        goto LABEL_29;
      }
      if ( (*(_DWORD *)(v16 + 100) & 4) != 0 )
      {
        CmpRollbackTransactionArray(*(_DWORD *)(v16 + 120), *(PVOID **)(v16 + 128), v30, &v82);
        *(_DWORD *)(v16 + 100) &= ~4u;
        *(_DWORD *)(v16 + 120) = 0;
        *(_QWORD *)(v16 + 128) = 0LL;
      }
      LODWORD(a7) = v40 + 1;
    }
    v20 = *(_DWORD *)(v11 + 4) & *(_DWORD *)(RegistryNamespaceRootForSilo + 96);
    if ( v29 >= 0 )
    {
      *v15 = v44;
      v44 = 0LL;
    }
LABEL_29:
    if ( v81 )
    {
      v31 = v83;
      v32 = *v15;
      PreviouslyGrantedAccess = v83->PreviouslyGrantedAccess;
      if ( (*(_DWORD *)v16 & 1) != 0 )
      {
        if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v43[0] != v43 )
        {
          v48 = v32;
          v50 = 0;
          v54 = 0LL;
          v55 = 0;
          v49 = v27;
          v51 = &v61;
          v52 = v27;
          v56 = &v48;
          v57 = &v46;
          v53 = 0LL;
          CmpCallCallBacksEx(27, (unsigned int)&v48, (unsigned int)&v56, 0, 27, v32, (__int64)v43);
          v27 = v52;
        }
        p_PreviouslyGrantedAccess = &v31->PreviouslyGrantedAccess;
      }
      else
      {
        p_PreviouslyGrantedAccess = &v83->PreviouslyGrantedAccess;
        if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v43[0] != v43 )
        {
          v48 = v32;
          v50 = 0;
          v54 = 0LL;
          v55 = 0;
          v49 = v27;
          v51 = &v61;
          v52 = v27;
          v56 = &v48;
          v57 = &v46;
          v53 = 0LL;
          CmpCallCallBacksEx(29, (unsigned int)&v48, (unsigned int)&v56, 0, 29, v32, (__int64)v43);
          v27 = v52;
        }
      }
      if ( v27 >= 0 )
      {
        v34 = PreviouslyGrantedAccess;
        if ( PreviouslyGrantedAccess != *p_PreviouslyGrantedAccess )
        {
          v41 = v83;
          *p_PreviouslyGrantedAccess = PreviouslyGrantedAccess;
          v41->RemainingDesiredAccess = v41->OriginalDesiredAccess & ~(v34 | 0x2000000);
        }
      }
      ParseContext = v45;
      if ( *a11 )
      {
        *(_DWORD *)(*a11 + 96) = DWORD2(v46);
      }
    }
    goto LABEL_40;
  }
  v27 = -1073741790;
LABEL_46:
  if ( ParseContext )
  {
    CmpCleanupParseContext((__int64)ParseContext, 0);
    CmSiFreeMemory(ParseContext);
  }
LABEL_48:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v79);
  return (unsigned int)v27;
}
