/*
 * XREFs of ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 * Callers:
 *     GrepDeleteDC
 * Callees:
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 */

__int64 __fastcall XDCOBJ::SaveAttributesHelper(XDCOBJ *this)
{
  __int64 v2; // r12
  unsigned int v3; // ebx
  __int64 v4; // rbp
  unsigned int v5; // r8d
  __int64 v6; // r10
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rsi
  unsigned int v13; // r9d
  unsigned int v14; // r14d
  unsigned int v15; // ecx
  __int64 v16; // r10
  unsigned int v17; // eax
  __int64 v18; // r11
  unsigned int v19; // ecx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r10
  unsigned int v23; // ecx
  __int64 v24; // r10
  __int64 v25; // rdx
  struct _DC_ATTR *v26; // rax

  if ( (*((_DWORD *)this + 8) & 2) != 0 )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)this;
  v3 = 0;
  v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
  v5 = (unsigned __int16)**(_DWORD **)this | (**(_DWORD **)this >> 8) & 0xFF0000;
  if ( v5 >= 0x10000 )
  {
    if ( *(_DWORD *)v4 <= 0x10000u )
    {
      v5 = (unsigned __int16)**(_DWORD **)this;
    }
    else
    {
      v6 = *(_QWORD *)(v4 + 16);
      v7 = *(_DWORD *)(v6 + 2056);
      if ( (unsigned __int16)**(_DWORD **)this >= v7 + ((*(unsigned __int16 *)(v6 + 2) + 0xFFFF) << 16) )
      {
        v11 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)**(_DWORD **)this >= v7 )
        {
          v8 = (((unsigned __int16)**(_DWORD **)this - v7) >> 16) + 1;
        }
        else
        {
          v8 = 0;
        }
        v9 = *(_QWORD *)(v6 + 8LL * v8 + 8);
        if ( v8 )
        {
          v10 = (unsigned __int16)v5 + ((1 - v8) << 16) - v7;
        }
        else
        {
          v10 = (unsigned __int16)v5;
        }
        v11 = 0LL;
        if ( (unsigned int)v10 < *(_DWORD *)(v9 + 20) )
        {
          v11 = *(_QWORD *)v9 + 24 * v10;
        }
      }
      if ( *(unsigned __int8 *)(v11 + 13) == HIWORD(v5) )
      {
        v5 = (unsigned __int16)v5;
      }
    }
  }
  v12 = *(_QWORD *)(v4 + 16);
  v13 = *(_DWORD *)(v12 + 2056);
  v14 = v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16);
  if ( v5 >= v14 )
  {
    v18 = 0LL;
  }
  else
  {
    if ( v5 >= v13 )
    {
      v15 = ((v5 - v13) >> 16) + 1;
    }
    else
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)(v12 + 8LL * v15 + 8);
    if ( v15 )
    {
      v17 = v5 + ((1 - v15) << 16) - v13;
    }
    else
    {
      v17 = v5;
    }
    v18 = 0LL;
    if ( v17 < *(_DWORD *)(v16 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * ((unsigned __int64)v17 >> 8))
                   + 16LL * (unsigned __int8)v17
                   + 8) )
    {
      v18 = *(_QWORD *)v16 + 24LL * v17;
    }
  }
  if ( v5 >= 0x10000 )
  {
    if ( *(_DWORD *)v4 <= 0x10000u )
    {
      v5 = (unsigned __int16)v5;
    }
    else
    {
      if ( (unsigned __int16)v5 >= v14 )
      {
        v22 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v5 >= v13 )
        {
          v19 = (((unsigned __int16)v5 - v13) >> 16) + 1;
        }
        else
        {
          v19 = 0;
        }
        v20 = *(_QWORD *)(v12 + 8LL * v19 + 8);
        if ( v19 )
        {
          v21 = (unsigned __int16)v5 + ((1 - v19) << 16) - v13;
        }
        else
        {
          v21 = (unsigned __int16)v5;
        }
        v22 = 0LL;
        if ( (unsigned int)v21 < *(_DWORD *)(v20 + 20) )
        {
          v22 = *(_QWORD *)v20 + 24 * v21;
        }
      }
      if ( *(unsigned __int8 *)(v22 + 13) == HIWORD(v5) )
      {
        v5 = (unsigned __int16)v5;
      }
    }
  }
  if ( v5 >= v14 )
  {
    goto LABEL_52;
  }
  v23 = v5 >= v13 ? ((v5 - v13) >> 16) + 1 : 0;
  v24 = *(_QWORD *)(v12 + 8LL * v23 + 8);
  if ( v23 )
  {
    v5 += ((1 - v23) << 16) - v13;
  }
  if ( v5 >= *(_DWORD *)(v24 + 20) )
  {
LABEL_52:
    v25 = 0LL;
  }
  else
  {
    v25 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * ((unsigned __int64)v5 >> 8))
                    + 16LL * (unsigned __int8)v5
                    + 8);
  }
  if ( v25 != v2 )
  {
    return 1LL;
  }
  if ( !v18 )
  {
    return 1LL;
  }
  v26 = (struct _DC_ATTR *)GreDecodeUserModePointer(*(void **)(v18 + 16));
  if ( !v26 )
  {
    return 1LL;
  }
  LOBYTE(v3) = (unsigned int)DC::SaveAttributes(*(DC **)this, v26) != 0;
  return v3;
}
