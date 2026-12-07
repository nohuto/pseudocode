/*
 * XREFs of ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?RegionCore_is_rect@Win32kRS@@YAHPEBVREGION_CORE@@@Z
 */

__int64 __fastcall GreExtSelectClipRgnLocked(DC **this, struct _RECTL *a2, int a3)
{
  unsigned int v4; // r13d
  unsigned int v5; // esi
  DC *v7; // rcx
  ULONG v8; // ecx
  struct REGION *v10; // rax
  __int64 v11; // rbx
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  const struct REGION_CORE *v13; // rdx
  Win32kRS *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-10h] BYREF
  struct REGION *v16; // [rsp+78h] [rbp+48h] BYREF

  v4 = a3 & 0xF7FFFFFF;
  v5 = 0;
  if ( (a3 & 0xF7FFFFFF) - 1 > 4 )
  {
    v8 = 87;
    goto LABEL_4;
  }
  v7 = *this;
  if ( !v7 )
  {
    v8 = 6;
LABEL_4:
    EngSetLastError(v8);
    return v5;
  }
  if ( (a3 & 0x8000000) != 0 )
  {
    if ( v4 != 5 )
    {
      return v5;
    }
    v5 = DC::iSelectTightenRao(v7, 0LL, 5u);
    DC::bTightenRao(*this);
    if ( !v5 )
    {
      return v5;
    }
    v10 = DC::prgnVisSnap(*this);
    goto LABEL_10;
  }
  v11 = *((_QWORD *)v7 + 20);
  if ( v11 )
  {
    BaseRustGlobals = GetBaseRustGlobals();
    v14 = (Win32kRS *)(v11 + 24);
    if ( BaseRustGlobals )
    {
      if ( !(unsigned int)Win32kRS::RegionCore_is_rect(v14, v13) )
      {
        goto LABEL_15;
      }
    }
    else if ( (unsigned int)REGION_CORE::get_sizeScan(v14) != 56 )
    {
      goto LABEL_15;
    }
    v15 = *(_OWORD *)(v11 + 52);
    if ( a2->left == (_DWORD)v15 && *(_QWORD *)&a2->top == *(_QWORD *)((char *)&v15 + 4) && a2->bottom == HIDWORD(v15) )
    {
      v10 = XDCOBJ::prgnEffRao(this);
LABEL_10:
      v16 = v10;
      return (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v16);
    }
  }
LABEL_15:
  v16 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v16, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v16);
  if ( !v16 )
  {
LABEL_22:
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v16);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v16);
    return v5;
  }
  if ( ((a2->left & 0xF8000000) == 0 || (a2->left & 0xF8000000) == -134217728)
    && ((a2->bottom & 0xF8000000) == 0 || (a2->bottom & 0xF8000000) == -134217728)
    && ((a2->right & 0xF8000000) == 0 || (a2->right & 0xF8000000) == 0xF8000000)
    && ((a2->top & 0xF8000000) == 0 || (a2->top & 0xF8000000) == -134217728)
    && a2->left < a2->right
    && a2->top < a2->bottom )
  {
    RGNOBJ::vSet((__int64)&v16, (__int64)a2);
    v5 = DC::iSelectTightenRao(*this, v16, v4);
    DC::bTightenRao(*this);
    if ( v5 )
    {
      *(_QWORD *)&v15 = XDCOBJ::prgnEffRao(this);
      v5 = RGNOBJ::iComplexity((RGNOBJ *)&v15);
    }
    goto LABEL_22;
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v16);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v16);
  return 0LL;
}
