/*
 * XREFs of ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 * Callers:
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUndo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall vUpdateClientRgnOnSpriteOverlap(struct EWNDOBJ *a1, struct RGNOBJ *this)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  BOOL v6; // edi
  __int64 v7; // r9
  __int64 v8; // r9
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v15; // rax
  bool v16; // zf
  __int64 v17; // rbx
  const wchar_t *v18; // rax
  struct _GRETHREAD *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  __int128 v23; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+80h] [rbp+30h] BYREF
  __int64 v25; // [rsp+88h] [rbp+38h] BYREF

  if ( EWNDOBJ::bValid(a1) && (*(_DWORD *)(v5 + 184) & 0x200) != 0 )
  {
    v20 = *(_QWORD *)(v5 + 56);
    v25 = *(_QWORD *)(v5 + 192);
    if ( v25 )
    {
      if ( *v4 )
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
        if ( v24 )
        {
          v6 = 0;
          if ( (unsigned int)RGNOBJ::iComplexity(this) == 1 )
          {
            RGNOBJ::bCopy((__int64)&v24, (__int64)&v25);
          }
          else
          {
            LOBYTE(v7) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v24, (__int64)this, (__int64)&v25, v7) )
            {
              if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v24) != 1 )
              {
                RGNOBJ::vSwap((__int64)&v24, (__int64)this);
                LOBYTE(v8) = 4;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v24, (__int64)&v25, (__int64)this, v8) )
                {
                  v6 = RGNOBJ::iComplexity((RGNOBJ *)&v24) != 1;
                }
              }
            }
            if ( !v6 )
            {
              RGNOBJ::vSet((__int64)&v24);
              goto LABEL_25;
            }
          }
          if ( !(unsigned int)RGNOBJ::bEqual((__int64)&v20, (__int64)&v24) )
          {
            v10 = Gre::Base::Globals(v9);
            SEMOBJ<33>::SEMOBJ<33>(&v22, v10);
            SEMOBJ<34>::SEMOBJ<34>(&v21, (__int64)a1);
            RGNOBJ::vSwap((__int64)&v24, (__int64)&v20);
            v11 = v20;
            *((_QWORD *)a1 + 7) = v20;
            REGION::vStamp(v11);
            v12 = *((_QWORD *)a1 + 7);
            v23 = *((_OWORD *)a1 + 2);
            EWNDOBJ::vSetClip((__int64)a1, v12, &v23);
            TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a1 + 21), a1, 0x200u);
            v13 = v21;
            if ( v21 )
            {
              GlobalLockName = GrepGetGlobalLockName(34);
              EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v13);
              v15 = GreGetCurrentThreadCrossSessionCheck();
              if ( v15 )
              {
                v16 = (*(_QWORD *)v15 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
                *(_QWORD *)v15 &= ~0x400000000uLL;
                if ( v16 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v13);
            }
            v17 = v22;
            if ( v22 )
            {
              v18 = GrepGetGlobalLockName(33);
              EtwTraceGreLockReleaseSemaphore((__int64)v18, v17);
              v19 = GreGetCurrentThreadCrossSessionCheck();
              if ( v19 )
              {
                v16 = (*(_QWORD *)v19 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
                *(_QWORD *)v19 &= ~0x200000000uLL;
                if ( v16 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v17);
            }
          }
        }
LABEL_25:
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
      }
    }
  }
}
