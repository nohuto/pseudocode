/*
 * XREFs of ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?GreQueryFonts@@YAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     Feature_1673497912__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PUBLIC_PFTOBJ::QueryFonts(
        PUBLIC_PFTOBJ *this,
        struct _UNIVERSAL_FONT_ID *a2,
        unsigned int a3,
        union _LARGE_INTEGER *a4)
{
  int v4; // ebx
  unsigned int v6; // edi
  __int64 v10; // rsi
  LONGLONG v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  struct PFF **i; // r8
  struct PFF *j; // rcx
  __int64 v16; // rcx
  struct PFF *v17; // rax
  __int64 v18; // r8
  int v19; // r9d
  __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v6 = 0;
  v10 = *(_QWORD *)(W32GetSessionState((_DWORD)this, (_DWORD)a2) + 96);
  if ( (unsigned int)Feature_1673497912__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_QWORD *)(v10 + 20432);
  }
  else
  {
    v11 = *((_QWORD *)this + 1);
  }
  a4->QuadPart = v11;
  if ( a2 && a3 )
  {
    SEMOBJ<17>::SEMOBJ<17>(&v21, v10 + 4872);
    if ( *(_DWORD *)(v10 + 24304) == 2 )
    {
      v6 = 1;
      *(_QWORD *)a2 = *(_QWORD *)(v10 + 24304);
    }
    v13 = *(_QWORD *)this;
    for ( i = (struct PFF **)(*(_QWORD *)this + 40LL);
          (unsigned __int64)i < v13 + 8 * (unsigned __int64)*(unsigned int *)(v13 + 24) + 40 && v6 < a3;
          i = (struct PFF **)(v18 + 8) )
    {
      for ( j = *i; ; j = (struct PFF *)*((_QWORD *)v17 + 1) )
      {
        v17 = SkipInvalidPff(j);
        v12 = (int)v17;
        if ( !v17 || v6 >= a3 )
        {
          break;
        }
        if ( (*((_DWORD *)v17 + 13) & 0x20) == 0 )
        {
          v16 = v6;
          v6 += v19;
          *((_DWORD *)a2 + 2 * v16 + 1) = v19;
          *((_DWORD *)a2 + 2 * v16) = *((_DWORD *)v17 + 36);
        }
      }
      v13 = *(_QWORD *)this;
    }
    SEMOBJ<17>::vUnlock(&v21, v12);
    return v6;
  }
  else
  {
    LOBYTE(v4) = *(_DWORD *)(v10 + 24304) == 2;
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 28LL) + v4);
  }
}
