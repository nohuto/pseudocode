/*
 * XREFs of ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008C480
 * Callers:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800217B4 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18008B3E0 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18008C790 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_FolderFromPath(
        CBitBucket *this,
        unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // rsi
  int v7; // ebx
  char *v8; // rdi
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // r14
  _QWORD *v11; // r12
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // eax
  __int64 *v17; // rsi
  __int64 v18; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  void *v22; // rcx
  __int64 (__fastcall ***v24)(_QWORD, const struct _GUID *, void **); // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[1040]; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+458h] [rbp+358h]
  int v28; // [rsp+45Ch] [rbp+35Ch]
  void **v29; // [rsp+460h] [rbp+360h] BYREF

  v29 = a4;
  *a4 = 0LL;
  v4 = a4;
  v7 = -2147024809;
  if ( *a2 )
  {
    v8 = (char *)this + 104;
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    v10 = 0LL;
    v11 = (_QWORD *)((char *)this + 120);
    v12 = 2 * v9 + 2;
    v24 = 0LL;
    if ( *((_QWORD *)this + 15) )
    {
      if ( *(_QWORD *)v8 )
      {
        v16 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, _QWORD))v8)(a2, v12, *((unsigned int *)this + 29));
        v10 = v24;
      }
      else
      {
        v13 = 314159269;
        v14 = 0LL;
        if ( 2 * (_DWORD)v9 != -2 )
        {
          do
          {
            v15 = *((unsigned __int8 *)a2 + v14++);
            v13 ^= (v13 >> 2) + 2080 * v13 + v15;
          }
          while ( v14 < v12 );
        }
        v16 = (v13 & 0x7FFFFFFF) % *((_DWORD *)v8 + 3);
      }
      v17 = *(__int64 **)(*v11 + 8LL * v16);
      if ( !v17 )
        goto LABEL_19;
      v18 = *((unsigned int *)v8 + 8);
      do
      {
        if ( v12 == *((_DWORD *)v17 + 2) )
        {
          if ( !memcmp_0(a2, (char *)v17 + v18, v12) )
            break;
          v18 = *((unsigned int *)v8 + 8);
        }
        v17 = (__int64 *)*v17;
      }
      while ( v17 );
      if ( v17 && *((_DWORD *)v8 + 6) == 8 )
      {
        v7 = 0;
        v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))((char *)v17 + *((unsigned int *)v8 + 7));
        v24 = v10;
      }
      else
      {
LABEL_19:
        v7 = -2147319765;
      }
      v4 = v29;
    }
    else
    {
      v7 = -2147467259;
    }
    if ( v7 >= 0 )
      return (unsigned int)(**v10)(v10, a3, v4);
    memset_0(v26, 0, 0x418uLL);
    v20 = *((_QWORD *)this + 18);
    pidl = 0LL;
    v29 = 0LL;
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, GUID *, void ***))(*(_QWORD *)v20 + 160LL))(
           v20,
           a2,
           &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
           &v29) < 0 )
      return (unsigned int)v7;
    (*((void (__fastcall **)(void **, LPITEMIDLIST *))*v29 + 19))(v29, &pidl);
    (*((void (__fastcall **)(void **))*v29 + 2))(v29);
    v21 = *((_QWORD *)this + 11);
    v28 = -1;
    v27 = 16;
    v7 = CFSFolder_CreateFolder(0LL, 0LL, v21, &pidl, &GUID_00000000_0000_0000_c000_000000000046, &v24);
    if ( v7 < 0 )
    {
LABEL_34:
      ILFree(pidl);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v10 = v24;
      return (unsigned int)(**v10)(v10, a3, v4);
    }
    if ( *((_QWORD *)this + 15) )
      goto LABEL_31;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 6) = 8;
    *((_DWORD *)v8 + 7) = 16;
    *((_DWORD *)v8 + 8) = 24;
    *v11 = 0LL;
    if ( is_mul_ok(0x1FuLL, 8uLL) )
    {
      v7 = CTLocalAllocPolicy::Alloc(v22, 0x40u, 0xF8uLL, (void **)v8 + 2);
      if ( v7 >= 0 )
      {
        *((_DWORD *)v8 + 3) = 31;
LABEL_31:
        v7 = CHashTable<IUnknown,unsigned short>::AddPtr((CByteHashTable *)v8, a2);
        if ( v7 >= 0 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v24)[1])(v24);
      }
    }
    else
    {
      v7 = -2147024362;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v24)[2])(v24);
    goto LABEL_34;
  }
  return (unsigned int)v7;
}
