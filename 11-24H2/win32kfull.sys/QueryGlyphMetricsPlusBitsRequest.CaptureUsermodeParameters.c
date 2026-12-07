/*
 * XREFs of ?CaptureUsermodeParameters@QueryGlyphMetricsPlusBitsRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureUsermodeFontObj@FontDriverDdiRequest@@KA_NPEAU_FONTOBJ@@0@Z
 *     FONTOBJ_AdvanceGlyphCacheBuffer
 *     FONTOBJ_bEnsureGlyphCacheBuffer
 *     memmove
 */

void __fastcall QueryGlyphMetricsPlusBitsRequest::CaptureUsermodeParameters(
        QueryGlyphMetricsPlusBitsRequest *this,
        _QWORD *a2)
{
  struct _FONTOBJ *v3; // rax
  const void *v4; // r14
  const void *v5; // r15
  unsigned int v6; // edi
  void **v7; // r13
  void **v8; // r12
  _QWORD *v9; // rsi
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  _QWORD *v17; // rcx
  size_t Size; // [rsp+88h] [rbp+10h] BYREF

  v3 = (struct _FONTOBJ *)a2[2];
  v4 = (const void *)a2[3];
  v5 = (const void *)a2[4];
  v6 = *((_DWORD *)a2 + 11);
  if ( v3 != *((struct _FONTOBJ **)this + 13) )
  {
    return;
  }
  if ( !FontDriverDdiRequest::CaptureUsermodeFontObj(*((struct _FONTOBJ **)this + 7), v3) )
  {
    return;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    return;
  }
  if ( v4 != *((const void **)this + 14) )
  {
    return;
  }
  if ( v5 != *((const void **)this + 15) )
  {
    return;
  }
  if ( v6 > *((_DWORD *)this + 20) )
  {
    return;
  }
  if ( v6 < 0x10 )
  {
    return;
  }
  *((_DWORD *)this + 20) = v6;
  Size = 0LL;
  v7 = (void **)((char *)this + 72);
  v8 = (void **)((char *)this + 64);
  if ( !(unsigned int)FONTOBJ_bEnsureGlyphCacheBuffer(
                        *((_QWORD *)this + 7),
                        v6,
                        (struct _GLYPHDATA **)(((unsigned __int64)this + 64) & -(__int64)(*((_QWORD *)this + 11) != 0LL)),
                        &Size,
                        (struct _GLYPHBITS **)this + 9) )
  {
    return;
  }
  v9 = (_QWORD *)((char *)this + 64);
  if ( *((_QWORD *)this + 11) )
  {
    memmove(*v8, v4, Size);
    v9 = (_QWORD *)((char *)this + 64);
  }
  if ( *v7 )
  {
    memmove(*v7, v5, *((unsigned int *)this + 20));
    v10 = *((_DWORD *)*v7 + 2);
    v11 = *((unsigned int *)*v7 + 3);
    v12 = *(_DWORD *)(*((_QWORD *)this + 7) + 12LL);
    if ( (v12 & 0x10000) != 0 )
    {
      if ( (v12 & 0x10000000) != 0 )
      {
        v13 = *((_DWORD *)*v7 + 2);
      }
      else
      {
        v13 = (unsigned int)(v10 + 1) >> 1;
      }
    }
    else
    {
      v13 = (unsigned int)(v10 + 7) >> 3;
    }
    if ( v13 )
    {
      if ( v10 < 0 )
      {
        return;
      }
      if ( (int)v11 < 0 )
      {
        return;
      }
      v14 = v11 * v13;
      if ( v14 > 0xFFFFFFFF )
      {
        return;
      }
      v15 = (v14 + 3) & 0xFFFFFFFC;
      if ( v15 < (unsigned int)v14 )
      {
        return;
      }
      v16 = v15 + 16;
      if ( v16 < 0x10 || v16 > *((_DWORD *)this + 20) )
      {
        return;
      }
    }
    v9 = (_QWORD *)((char *)this + 64);
  }
  if ( *v8 )
  {
    *(_QWORD *)*v8 = *v7;
  }
  FONTOBJ_AdvanceGlyphCacheBuffer(
    *((_QWORD *)this + 7),
    *((_QWORD *)this + 8),
    *((_QWORD *)this + 9),
    *((_DWORD *)this + 20));
  v17 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v17 )
  {
    *v17 = *v9;
  }
  **((_QWORD **)this + 12) = *((_QWORD *)this + 9);
  *((_DWORD *)this + 21) = v6;
}
