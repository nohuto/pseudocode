/*
 * XREFs of GetPackageApplicationIds @ 0x180117A80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180049130 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetPackageApplicationIds(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  UINT32 *v4; // rbx
  BYTE *v5; // rsi
  UINT32 *v6; // rdi
  _DWORD *reserved; // rax
  int v10; // r10d
  char *v11; // r9
  UINT32 v12; // r14d
  __int64 v13; // rbp
  int v14; // r11d
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // r12d
  BYTE *v19; // r15
  _DWORD *v20; // rbx
  char *v21; // rdi
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  char *v25; // [rsp+20h] [rbp-48h]

  v4 = count;
  v5 = buffer;
  v6 = bufferLength;
  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  reserved = packageInfoReference[14].reserved;
  if ( !reserved )
    return 15703;
  v10 = reserved[3];
  v11 = (char *)(reserved + 4);
  v12 = 0;
  v25 = (char *)(reserved + 4);
  v13 = 0LL;
  if ( !v10 )
    goto LABEL_30;
  v14 = reserved[3];
  do
  {
    if ( !v11[6] )
      goto LABEL_24;
    v15 = *((_DWORD *)ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                        (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[13].reserved,
                        (unsigned __int8)v11[6])
          + 3);
    if ( (v15 & 1) != 0 )
    {
      v16 = 32;
      v17 = 262176;
    }
    else if ( (v15 & 2) != 0 )
    {
      v16 = 64;
      v17 = 262208;
    }
    else if ( (v15 & 4) != 0 )
    {
      v16 = 128;
      v17 = 262272;
    }
    else if ( (v15 & 8) != 0 )
    {
      v16 = 0x20000;
      v17 = 393216;
    }
    else
    {
      v16 = 16;
      v17 = 262160;
    }
    if ( (v15 & 0x40000) == 0 )
      v17 = v16;
    if ( (v17 & 0x40000) != 0 )
    {
LABEL_24:
      v12 += *((unsigned __int16 *)v11 + 4) + 8;
      v13 = (unsigned int)(v13 + 1);
    }
    v11 += *(_DWORD *)v11 + ((*(_DWORD *)v11 & 3) != 0 ? 4 - (*(_DWORD *)v11 & 3u) : 0);
    --v14;
  }
  while ( v14 );
  if ( *v6 < v12 )
  {
    *v6 = v12;
    if ( v4 )
      *v4 = v13;
    return 122;
  }
  else
  {
LABEL_30:
    v18 = 0;
    v19 = &v5[8 * v13];
    if ( v10 )
    {
      v20 = packageInfoReference[14].reserved;
      v21 = v25;
      do
      {
        if ( !v21[6] )
          goto LABEL_45;
        v22 = *((_DWORD *)ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
                            (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[13].reserved,
                            (unsigned __int8)v21[6])
              + 3);
        if ( (v22 & 1) != 0 )
        {
          v23 = 32;
          v24 = 262176;
        }
        else if ( (v22 & 2) != 0 )
        {
          v23 = 64;
          v24 = 262208;
        }
        else if ( (v22 & 4) != 0 )
        {
          v23 = 128;
          v24 = 262272;
        }
        else if ( (v22 & 8) != 0 )
        {
          v23 = 0x20000;
          v24 = 393216;
        }
        else
        {
          v23 = 16;
          v24 = 262160;
        }
        if ( (v22 & 0x40000) == 0 )
          v24 = v23;
        if ( (v24 & 0x40000) != 0 )
        {
LABEL_45:
          *(_QWORD *)v5 = v19;
          memcpy_0(v19, v21 + 36, *((unsigned __int16 *)v21 + 4));
          v19 += *((unsigned __int16 *)v21 + 4);
        }
        ++v18;
        v5 += 8;
        v21 += *(_DWORD *)v21 + ((*(_DWORD *)v21 & 3) != 0 ? 4 - (*(_DWORD *)v21 & 3u) : 0);
      }
      while ( v18 < v20[3] );
      v4 = count;
      v6 = bufferLength;
    }
    *v6 = v12;
    if ( v4 )
      *v4 = v13;
    return 0;
  }
}
