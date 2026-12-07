/*
 * XREFs of ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 * Callers:
 *     GreExtSelectClipRgn
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 */

__int64 __fastcall GrepExtSelectClipRgn(struct XDCOBJ *this, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  OBJECT *v8; // rax
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  struct REGION *v13; // r8
  ULONG v14; // ecx
  struct REGION *v15; // [rsp+28h] [rbp-79h] BYREF
  OBJECT *v16; // [rsp+30h] [rbp-71h] BYREF
  _BYTE v17[40]; // [rsp+38h] [rbp-69h] BYREF
  int v18; // [rsp+60h] [rbp-41h]
  __int128 v19; // [rsp+68h] [rbp-39h] BYREF
  __int64 v20; // [rsp+78h] [rbp-29h]
  int v21; // [rsp+80h] [rbp-21h]
  _QWORD v22[14]; // [rsp+88h] [rbp-19h] BYREF

  v4 = 0;
  if ( a3 - 1 > 4 )
  {
    v14 = 87;
LABEL_25:
    EngSetLastError(v14);
    return v4;
  }
  if ( !a4 && (*(_DWORD *)(HmgPentryFromPobj(*(_QWORD *)this) + 8) & 0xFFFFFFFE) == 0 )
  {
    v14 = 6;
    goto LABEL_25;
  }
  if ( a2 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v16, a2, 1LL, 0LL);
    v8 = v16;
    if ( v16 )
    {
      v4 = DC::iSelect(*(DC **)this, v16, a3);
      if ( v4 )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v22);
        v20 = 0LL;
        v21 = 0;
        v22[0] = 0LL;
        v4 = 0;
        memset(&v22[10], 0, 24);
        v19 = 0LL;
        if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)&v19, (__int64)this, 1LL) )
        {
          v15 = XDCOBJ::prgnEffRao((DC **)this);
          v4 = RGNOBJ::iComplexity((RGNOBJ *)&v15);
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v19, v9);
      }
      v8 = v16;
    }
    if ( !v18 )
    {
      RGNOBJ::UpdateUserRgn((__int64)&v16);
      v8 = v16;
    }
    if ( v8 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v8);
    }
    PopThreadGuardedObject((__int64)v17);
  }
  else if ( a3 == 5 )
  {
    v4 = DC::iSelect(*(DC **)this, 0LL, 5u);
    if ( v4 )
    {
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v19);
      v4 = 0;
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)&v19, (__int64)this, 1LL) )
      {
        v12 = *(_QWORD *)this;
        if ( !*(_QWORD *)(*(_QWORD *)this + 1160LL)
          || (*(_DWORD *)(v12 + 40) & 2) == 0
          || !(unsigned int)DC::bDpiScaledSurface(*(DC **)this) )
        {
          v13 = *(struct REGION **)(v12 + 1144);
        }
        v15 = v13;
        v4 = RGNOBJ::iComplexity((RGNOBJ *)&v15);
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v19, v11);
    }
  }
  return v4;
}
