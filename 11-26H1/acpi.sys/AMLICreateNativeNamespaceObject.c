/*
 * XREFs of AMLICreateNativeNamespaceObject
 * Callers:
 *     AcpiReflectNativeObject
 * Callees:
 *     __security_check_cookie
 *     AMLIGetValidNamespaceName
 *     CreateNameSpaceObject
 *     CreateNativeNameSpaceObject
 *     DereferenceObjectEx
 *     FreeObjData
 *     GetNameSpaceObject
 *     memset
 *     NewObjData
 */

__int64 __fastcall AMLICreateNativeNamespaceObject(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  int valid; // ebx
  __int64 *v9; // r8
  __int64 v10; // rsi
  _BYTE *v11; // rdi
  _BYTE *v12; // rax
  int NameSpaceObject; // eax
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v20; // rcx
  __int128 v21; // xmm1
  __int64 v22; // [rsp+20h] [rbp-69h]
  __int64 v23; // [rsp+28h] [rbp-61h]
  __int64 v24; // [rsp+30h] [rbp-59h]
  __int64 v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-41h] BYREF
  __int128 v27; // [rsp+50h] [rbp-39h] BYREF
  __int128 v28; // [rsp+60h] [rbp-29h]
  _BYTE *v29; // [rsp+70h] [rbp-19h]
  int Src; // [rsp+78h] [rbp-11h] BYREF
  char v31; // [rsp+7Ch] [rbp-Dh]

  v26 = 0LL;
  v25 = 0LL;
  if ( ((a1 - 6) & 0xFFFFFFFD) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  Src = a2;
  v31 = 0;
  valid = AMLIGetValidNamespaceName((__int64)&Src, 0LL);
  if ( valid < 0 )
  {
    return (unsigned int)valid;
  }
  v10 = *v9;
  if ( !*v9 )
  {
    return (unsigned int)-1073741823;
  }
  v29 = 0LL;
  v11 = 0LL;
  v27 = 0LL;
  WORD1(v27) = 8;
  v28 = 0LL;
  DWORD2(v28) = 200;
  if ( a1 == 8 )
  {
    if ( a4 > 7 || a5 > 1 )
    {
      return (unsigned int)-1073741637;
    }
    v12 = NewObjData(gpheapGlobal, (__int64)&v27);
    v11 = v12;
    if ( !v12 )
    {
      return (unsigned int)-1073741670;
    }
    memset(v12, 0, 0xC8uLL);
  }
  *a6 = 0;
  NameSpaceObject = GetNameSpaceObject(&Src, v10, &v26, 0);
  valid = NameSpaceObject;
  if ( NameSpaceObject < 0 )
  {
    if ( NameSpaceObject != -1073741772 )
    {
      goto LABEL_19;
    }
    valid = CreateNameSpaceObject(
              gpheapGlobal,
              (unsigned __int8 *)&Src,
              v10,
              (_EX_RUNDOWN_REF *)gpNativeNameSpaceOwner,
              &v25,
              0x20000);
  }
  else
  {
    v15 = 8LL;
    if ( a1 != 8
      || (v17 = v26, v14 = 1LL, v18 = *(unsigned __int16 *)(v26 + 66), (unsigned __int16)(v18 - 1) > 3u)
      && (_WORD)v18 != 8 )
    {
      valid = -1073741823;
      goto LABEL_19;
    }
    if ( (*(_WORD *)(v26 + 64) & 0x180) != 0 )
    {
      valid = -1073741823;
      *a6 = 1;
      goto LABEL_19;
    }
    valid = CreateNativeNameSpaceObject(v18, &Src, v10, v16, v22, v23, v24, &v25);
    DereferenceObjectEx(v17);
  }
  if ( valid >= 0 )
  {
    v20 = v25;
    if ( a1 == 8 )
    {
      v21 = v28;
      *(_OWORD *)(v25 + 64) = v27;
      *(_OWORD *)(v20 + 80) = v21;
      *(_QWORD *)(v20 + 96) = v11;
      v11[193] = a4 & 7;
      if ( a5 )
      {
        v11[192] = 1;
      }
    }
    else
    {
      *(_WORD *)(v25 + 66) = 6;
    }
    *(_WORD *)(v20 + 64) |= 0x200u;
    DereferenceObjectEx(v20);
    return (unsigned int)valid;
  }
LABEL_19:
  if ( v11 )
  {
    v29 = v11;
    FreeObjData((__int64)&v27, v14, (void *)v15);
  }
  return (unsigned int)valid;
}
