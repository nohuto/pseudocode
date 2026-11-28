/*
 * XREFs of ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1A04
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1B4C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804C1CBC (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804C2D8C (-_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z.c)
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetDescriptor(
        CFileGroupDescriptorReader *this,
        unsigned int a2,
        struct _FILEDESCRIPTORW *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  struct _FILEDESCRIPTORW *v6; // r9
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  _DWORD *v10; // rdx

  v3 = a2;
  v4 = 0;
  v5 = (_DWORD *)*((_QWORD *)this + 3);
  v6 = a3;
  if ( v5 && (unsigned int)v3 < *v5 )
  {
    v7 = 4LL;
    v8 = &v5[148 * v3 + 1];
    do
    {
      *(_OWORD *)&v6->dwFlags = *v8;
      *(_OWORD *)&v6->clsid.Data4[4] = v8[1];
      *(_OWORD *)&v6->pointl.y = v8[2];
      *(_OWORD *)&v6->ftLastAccessTime.dwLowDateTime = v8[3];
      *(_OWORD *)&v6->nFileSizeHigh = v8[4];
      *(_OWORD *)&v6->cFileName[4] = v8[5];
      *(_OWORD *)&v6->cFileName[12] = v8[6];
      v6 = (struct _FILEDESCRIPTORW *)((char *)v6 + 128);
      v9 = v8[7];
      v8 += 8;
      *(_OWORD *)&v6[-1].cFileName[252] = v9;
      --v7;
    }
    while ( v7 );
    *(_OWORD *)&v6->dwFlags = *v8;
    *(_OWORD *)&v6->clsid.Data4[4] = v8[1];
    *(_OWORD *)&v6->pointl.y = v8[2];
    *(_OWORD *)&v6->ftLastAccessTime.dwLowDateTime = v8[3];
    *(_OWORD *)&v6->nFileSizeHigh = v8[4];
  }
  else
  {
    v10 = (_DWORD *)*((_QWORD *)this + 4);
    if ( v10 && (unsigned int)v3 < *v10 )
    {
      *(_OWORD *)&a3->dwFlags = *(_OWORD *)&v10[83 * v3 + 1];
      *(_OWORD *)&a3->clsid.Data4[4] = *(_OWORD *)&v10[83 * v3 + 5];
      *(_OWORD *)&a3->pointl.y = *(_OWORD *)&v10[83 * v3 + 9];
      *(_OWORD *)&a3->ftLastAccessTime.dwLowDateTime = *(_OWORD *)&v10[83 * v3 + 13];
      *(_QWORD *)&a3->nFileSizeHigh = *(_QWORD *)&v10[83 * v3 + 17];
      SHAnsiToUnicode((PCSTR)(*((_QWORD *)this + 4) + 76LL + 332 * v3), a3->cFileName, 260);
    }
    else
    {
      memset_0(a3, 0, sizeof(struct _FILEDESCRIPTORW));
      return (unsigned int)-2147352565;
    }
  }
  return v4;
}
