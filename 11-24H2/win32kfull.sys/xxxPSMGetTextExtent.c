/*
 * XREFs of xxxPSMGetTextExtent
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetPrefixCount
 *     GreGetTextExtentW
 *     PopAndFreeW32ThreadLock
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxPSMGetTextExtent(Gre::Base *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __m128i *v6; // rsi
  struct tagTHREADINFO *v8; // r15
  WCHAR *p_SourceString; // rdi
  unsigned __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  ULONG_PTR v14; // rax
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-278h] BYREF
  __int64 v17; // [rsp+40h] [rbp-268h]
  __int64 v18; // [rsp+58h] [rbp-250h]
  WCHAR SourceString; // [rsp+60h] [rbp-248h] BYREF

  v6 = (__m128i *)a2;
  v8 = PtiCurrent((__int64)a1, a2);
  v18 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v17 = -1LL;
  if ( a3 < 0xFF )
  {
    p_SourceString = &SourceString;
LABEL_3:
    v10 = (unsigned __int64)GetPrefixCount(v6->m128i_i16, a3, (__int64)p_SourceString, a3) >> 16;
    if ( (_WORD)v10 )
    {
      v6 = (__m128i *)p_SourceString;
    }
    v11 = a3 - (unsigned __int16)v10;
    if ( !(_WORD)v10 )
    {
      v11 = a3;
    }
    if ( (unsigned int)CALL_LPK(v8) )
    {
      xxxClientGetTextExtentPointW(a1, (PCWSTR)v6, v11, (_QWORD *)a4);
    }
    else
    {
      GreGetTextExtentW((__int64)a1, v6, v11, (struct tagSIZE *)a4);
    }
    if ( v17 != -1 )
    {
      PopAndFreeW32ThreadLock(BugCheckParameter2, v12);
    }
    return 1LL;
  }
  v14 = Win32AllocPoolZInit(2LL * (int)(a3 + 1), 1953657685LL);
  p_SourceString = (WCHAR *)v14;
  if ( v14 )
  {
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      v14,
      (__int64)Win32FreePool);
    goto LABEL_3;
  }
  *(_DWORD *)(a4 + 4) = 0;
  *(_DWORD *)a4 = 0;
  if ( v17 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v15);
  }
  return 0LL;
}
