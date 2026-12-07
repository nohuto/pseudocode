/*
 * XREFs of ?GrepSelectFont@@YAPEAUHFONT__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GreSelectFont
 * Callees:
 *     <none>
 */

HFONT __fastcall GrepSelectFont(struct XDCOBJ *a1, __int64 a2, int a3)
{
  HFONT v3; // rbx
  HFONT v4; // rsi
  HFONT *v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v11[2]; // [rsp+28h] [rbp-28h] BYREF

  v3 = 0LL;
  v4 = (HFONT)a2;
  if ( a3 || (*(_DWORD *)(HmgPentryFromPobj(*(_QWORD *)a1) + 8) & 0xFFFFFFFE) != 0 )
  {
    v6 = *(HFONT **)(*(_QWORD *)a1 + 152LL);
    if ( v6 )
    {
      v3 = *v6;
    }
    if ( v4 != v3 )
    {
      LOBYTE(a2) = 10;
      v10 = HmgShareLockCheck((__int64)v4, a2);
      memset(v11, 0, sizeof(v11));
      PushThreadGuardedObject(
        (__int64)v11,
        (__int64)&v10,
        (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<LFONT>>::OnUnexpectedThreadTerminationStatic);
      v8 = v10;
      if ( v10 )
      {
        if ( (*(_BYTE *)(HmgPentryFromPobj(v10) + 15) & 2) == 0 )
        {
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*(_QWORD *)(*(_QWORD *)a1 + 152LL));
          v9 = v10;
          v10 = 0LL;
          *(_QWORD *)(*(_QWORD *)a1 + 152LL) = v9;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL) = v4;
          *(_QWORD *)(*(_QWORD *)a1 + 1744LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x10u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x20u;
          v8 = v10;
LABEL_11:
          if ( v8 )
          {
            DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v8);
            v10 = 0LL;
          }
          PopThreadGuardedObject((__int64)v11);
          return v3;
        }
        v8 = v10;
      }
      v3 = 0LL;
      goto LABEL_11;
    }
  }
  return v3;
}
