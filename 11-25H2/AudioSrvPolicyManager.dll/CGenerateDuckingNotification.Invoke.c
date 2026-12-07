/*
 * XREFs of ?Invoke@CGenerateDuckingNotification@@UEAAJVCDuckingNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     WPP_SF_d
 *     WPP_SF_i
 *     WPP_SF_id
 *     WPP_SF_SSd
 */

__int64 __fastcall CGenerateDuckingNotification::Invoke(__int64 a1, volatile int *a2, __int64 a3)
{
  char v3; // al
  int MediaEvent; // esi
  CDuckingNotification *v5; // rbx
  const wchar_t *v7; // rax
  const wchar_t *v8; // rdx
  _DWORD *v9; // r10
  const wchar_t *v10; // rax
  __int64 v11; // r10
  bool v13; // di
  __int64 v14; // rcx
  int v15; // eax
  _UNKNOWN **v16; // rcx

  v3 = *(_BYTE *)(a1 + 25);
  MediaEvent = 0;
  v5 = (CDuckingNotification *)a2;
  if ( *(_BYTE *)(a1 + 24) )
  {
    a2 = *(volatile int **)(a1 + 16);
    if ( v3 )
    {
      if ( a2 )
      {
        v7 = (const wchar_t *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)v5 + 16);
        if ( !_wcsicoll(v7, v8) )
        {
          if ( *((_QWORD *)v5 + 4) )
          {
            ++*(_DWORD *)(*((_QWORD *)v5 + 6) + 16LL);
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_id(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xEu,
                a3,
                *(_QWORD *)v5,
                *(_DWORD *)(*((_QWORD *)v5 + 6) + 16LL));
            }
          }
          goto LABEL_38;
        }
      }
      v9 = WPP_GLOBAL_Control;
    }
    else
    {
      v13 = !a2 && !*((_QWORD *)v5 + 4);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_id(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, a3, *(_QWORD *)v5, *((_QWORD *)v5 + 4) == 0LL);
        v9 = WPP_GLOBAL_Control;
      }
      if ( v13 )
      {
        goto LABEL_38;
      }
    }
  }
  else if ( v3 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_id(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, a3, *(_QWORD *)a2, *(_DWORD *)(*((_QWORD *)a2 + 6) + 16LL));
      v9 = WPP_GLOBAL_Control;
    }
    v14 = *((_QWORD *)v5 + 6);
    v15 = *(_DWORD *)(v14 + 16);
    if ( v15 )
    {
      *(_DWORD *)(v14 + 16) = v15 - 1;
LABEL_38:
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL) = *(_QWORD *)v5;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, a3, *(_QWORD *)v5);
      }
      MediaEvent = GenerateMediaEvent(*(_QWORD *)(a1 + 8), *((unsigned int *)v5 + 2));
      if ( MediaEvent )
      {
        v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            &WPP_53f29f244fa932abd536e394721a76e7_Traceguids,
            *((_DWORD *)v5 + 2));
          v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( MediaEvent < 0 )
        {
          if ( v16 != &WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x8000000) != 0 && *((_BYTE *)v16 + 25) >= 2u )
          {
            WPP_SF_d((TRACEHANDLE)v16[2], 0x16u, &WPP_53f29f244fa932abd536e394721a76e7_Traceguids, MediaEvent);
          }
          AudPolicyLogError("CGenerateDuckingNotification::Invoke", 611, MediaEvent);
        }
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          &WPP_53f29f244fa932abd536e394721a76e7_Traceguids,
          *((_DWORD *)v5 + 2));
      }
      goto LABEL_15;
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, a3, *(_QWORD *)a2);
      v9 = WPP_GLOBAL_Control;
    }
    if ( !*((_QWORD *)v5 + 4) )
    {
      goto LABEL_38;
    }
  }
  if ( v9 != (_DWORD *)&WPP_GLOBAL_Control && (v9[7] & 0x8000000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
  {
    v10 = (const wchar_t *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)v5 + 16);
    WPP_SF_SSd(
      *(_QWORD *)(v11 + 16),
      0x15u,
      &WPP_53f29f244fa932abd536e394721a76e7_Traceguids,
      *(const wchar_t **)(a1 + 16),
      v10,
      *((_DWORD *)v5 + 2));
  }
LABEL_15:
  CDuckingNotification::~CDuckingNotification(v5, a2);
  return (unsigned int)MediaEvent;
}
