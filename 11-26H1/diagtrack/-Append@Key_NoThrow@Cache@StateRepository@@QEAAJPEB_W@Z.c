/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1802806C4
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_J@Z @ 0x18028CB28 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1802906A0 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x18004F104 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1802820C8 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const wchar_t *a2,
        bool a3)
{
  const wchar_t *v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbp
  const wchar_t *i; // rcx
  wchar_t v8; // dx
  __int64 v9; // rax
  HRESULT v10; // ebx
  __int64 v11; // rdx
  int v13; // eax
  unsigned int v14; // r14d
  wchar_t *v15; // rcx
  wchar_t *v16; // rcx
  __int64 v17; // rdx
  wchar_t v18; // ax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( a2 )
  {
    v5 = 0LL;
    v6 = 0LL;
    for ( i = a2; ; ++i )
    {
      v8 = *i;
      if ( !*i )
        break;
      if ( (unsigned __int64)++v5 >= 0x7FFFFFFF )
      {
        v10 = -2147024809;
        v11 = 325LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      v9 = v6 + 1;
      if ( v8 != 94 )
        v9 = v6;
      v6 = v9;
    }
    v13 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(this, v5 + v6 + *((_QWORD *)this + 65) + 1LL, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x146,
        (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    v15 = (wchar_t *)*((_QWORD *)this + 67);
    if ( v6 )
    {
      v16 = &v15[*((_QWORD *)this + 65)];
      if ( v5 )
      {
        v17 = v5;
        do
        {
          if ( *v3 == 94 )
            *v16++ = 94;
          v18 = *v3++;
          *v16++ = v18;
          --v17;
        }
        while ( v17 );
      }
      *v16 = 0;
    }
    else
    {
      v10 = StringCchCatW(v15, *((_QWORD *)this + 66), v3);
      if ( v10 < 0 )
      {
        v11 = 329LL;
        goto LABEL_9;
      }
    }
    *((_QWORD *)this + 65) += v5;
  }
  return 0LL;
}
