/*
 * XREFs of ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x180117968
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180100E98 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?GetRandomInt@@YAKK@Z @ 0x180117BC8 (-GetRandomInt@@YAKK@Z.c)
 *     DPA_SetPtr @ 0x180117C0C (DPA_SetPtr.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801180DC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18022430C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     _o_srand_0 @ 0x18023410C (_o_srand_0.c)
 */

void __fastcall CWallpaperCollection::Shuffle(CWallpaperCollection *this, const unsigned __int16 *a2)
{
  unsigned int **v2; // rax
  unsigned int v3; // ebx
  const WCHAR *v4; // r13
  unsigned int v6; // edi
  HDPA *v7; // r12
  unsigned int v8; // r15d
  __int64 v9; // rsi
  int *v10; // rcx
  const ITEMIDLIST *v11; // rcx
  LPITEMIDLIST v12; // rax
  DWORD TickCount; // eax
  unsigned int v14; // esi
  __int64 v15; // r15
  unsigned int v16; // r13d
  HDPA v17; // rcx
  HDPA v18; // rdx
  __int64 v19; // r8
  void *v20; // r8
  unsigned int RandomInt; // eax
  HDPA *pbBuffer; // [rsp+80h] [rbp+48h] BYREF
  const unsigned __int16 *v23; // [rsp+88h] [rbp+50h]
  HCRYPTPROV phProv; // [rsp+90h] [rbp+58h] BYREF
  void *p; // [rsp+98h] [rbp+60h] BYREF

  v23 = a2;
  v2 = (unsigned int **)*((_QWORD *)this + 1);
  v3 = 0;
  v4 = a2;
  if ( *v2 )
    v6 = **v2;
  else
    v6 = 0;
  pbBuffer = 0LL;
  if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v6) >= 0 )
  {
    v7 = pbBuffer;
    v8 = 0;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        v10 = (int *)**((_QWORD **)this + 1);
        if ( v10 && v9 < *v10 )
          v11 = *(const ITEMIDLIST **)(*((_QWORD *)v10 + 1) + 8 * v9);
        else
          v11 = 0LL;
        v12 = ILClone(v11);
        if ( v12 )
          DPA_SetPtr(*v7, v8, v12);
        ++v8;
        ++v9;
      }
      while ( v8 < v6 );
    }
    TickCount = GetTickCount();
    phProv = 0LL;
    LODWORD(pbBuffer) = TickCount;
    if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0) )
    {
      CryptGenRandom(phProv, 4u, (BYTE *)&pbBuffer);
      CryptReleaseContext(phProv, 0);
    }
    o_srand_0((unsigned int)pbBuffer);
    v14 = *((_DWORD *)this + 6);
    if ( v14 < v6 )
    {
      v15 = v14;
      while ( 1 )
      {
        v16 = *((_DWORD *)this + 6) + GetRandomInt(v6 - *((_DWORD *)this + 6));
        if ( v14 != v16 )
          break;
LABEL_25:
        ++v14;
        ++v15;
        if ( v14 >= v6 )
        {
          v4 = v23;
          goto LABEL_27;
        }
      }
      v17 = *v7;
      if ( *v7 && v15 >= 0 && v15 < *(int *)v17 )
      {
        v18 = *v7;
        v19 = v16;
        p = *(void **)(*((_QWORD *)v17 + 1) + 8 * v15);
      }
      else
      {
        v19 = v16;
        v18 = *v7;
        p = 0LL;
        if ( !v17 )
        {
          p = 0LL;
          goto LABEL_32;
        }
      }
      if ( v19 < *(int *)v18 )
      {
        v20 = *(void **)(*((_QWORD *)v18 + 1) + 8 * v19);
LABEL_24:
        DPA_SetPtr(v17, v14, v20);
        DPA_SetPtr(*v7, v16, p);
        goto LABEL_25;
      }
LABEL_32:
      v20 = 0LL;
      goto LABEL_24;
    }
LABEL_27:
    if ( v4 )
    {
      if ( *v4 )
      {
        p = 0LL;
        if ( SHParseDisplayName(v4, 0LL, (LPITEMIDLIST *)&p, 0, 0LL) >= 0 )
        {
          if ( *v7 )
            v3 = *(_DWORD *)*v7;
          RandomInt = GetRandomInt(v3);
          if ( DPA_InsertPtr(*v7, RandomInt + 1, p) == -1 )
            ILFree((LPITEMIDLIST)p);
        }
      }
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((void **)this + 1));
    *((_QWORD *)this + 1) = v7;
  }
}
