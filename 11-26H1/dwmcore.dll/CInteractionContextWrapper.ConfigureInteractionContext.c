/*
 * XREFs of ?ConfigureInteractionContext@CInteractionContextWrapper@@AEAAJPEAUHINTERACTIONCONTEXT__@@AEBUSetupInfo@@@Z
 * Callers:
 *     ?ApplySetupInfo@CInteractionContextWrapper@@UEAAJAEBUSetupInfo@@@Z
 *     ?EnsureInteractionContext@CInteractionContextWrapper@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall CInteractionContextWrapper::ConfigureInteractionContext(
        CInteractionContextWrapper *this,
        struct HINTERACTIONCONTEXT__ *a2,
        const struct SetupInfo *a3)
{
  int v3; // eax
  char *v6; // rdx
  char v8; // r13
  char v9; // r14
  char v10; // di
  int v11; // esi
  int v13; // r8d
  char *v14; // rcx
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // [rsp+50h] [rbp-19h]
  char v25; // [rsp+51h] [rbp-18h]
  int v26; // [rsp+54h] [rbp-15h] BYREF
  int v27; // [rsp+58h] [rbp-11h] BYREF
  int v28; // [rsp+5Ch] [rbp-Dh] BYREF
  unsigned int v29; // [rsp+60h] [rbp-9h] BYREF
  CInteractionContextWrapper *v30; // [rsp+68h] [rbp-1h] BYREF
  _DWORD v31[6]; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(_DWORD *)a3;
  v6 = (char *)a3 + 4;
  if ( *(_DWORD *)a3 == 2 )
  {
    if ( (*v6 & 0x40) != 0 )
    {
LABEL_3:
      v24 = 1;
      goto LABEL_4;
    }
    v13 = 2;
    goto LABEL_47;
  }
  v13 = *(_DWORD *)a3;
  if ( v3 == 3 )
  {
    v3 = 3;
    if ( (*v6 & 0x40) != 0 )
    {
      goto LABEL_3;
    }
    v14 = v6;
  }
  else
  {
    if ( v3 != 4 )
    {
LABEL_47:
      v14 = v6;
      if ( v3 == 6 && (*v6 & 0x40) != 0 )
      {
        goto LABEL_3;
      }
      goto LABEL_30;
    }
    v3 = 4;
    if ( (*v6 & 0x40) != 0 )
    {
      goto LABEL_3;
    }
    v14 = (char *)a3 + 4;
  }
LABEL_30:
  v24 = 0;
  v3 = v13;
  v6 = v14;
LABEL_4:
  if ( v3 == 2 )
  {
    v6 = (char *)a3 + 4;
    if ( (*((_BYTE *)a3 + 4) & 0x80) != 0 )
    {
LABEL_6:
      v8 = 1;
      goto LABEL_7;
    }
  }
  else if ( v3 == 3 )
  {
    if ( *v6 < 0 )
    {
      goto LABEL_6;
    }
LABEL_51:
    if ( v3 != 6 )
    {
      goto LABEL_39;
    }
    goto LABEL_38;
  }
  if ( v3 != 4 )
  {
    goto LABEL_51;
  }
LABEL_38:
  if ( *v6 < 0 )
  {
    goto LABEL_6;
  }
LABEL_39:
  v8 = 0;
LABEL_7:
  if ( v3 == 2 )
  {
    if ( (*((_BYTE *)a3 + 4) & 3) != 0 )
    {
LABEL_9:
      v25 = 1;
      goto LABEL_10;
    }
  }
  else if ( v3 == 3 )
  {
    if ( (*((_BYTE *)a3 + 4) & 3) != 0 )
    {
      goto LABEL_9;
    }
LABEL_33:
    if ( v3 != 6 )
    {
      goto LABEL_35;
    }
    goto LABEL_34;
  }
  if ( v3 != 4 )
  {
    goto LABEL_33;
  }
LABEL_34:
  if ( (*((_BYTE *)a3 + 4) & 3) != 0 )
  {
    goto LABEL_9;
  }
LABEL_35:
  v25 = 0;
LABEL_10:
  if ( v3 == 2 )
  {
    if ( (*((_BYTE *)a3 + 4) & 0xC) != 0 )
    {
LABEL_12:
      v9 = 1;
      goto LABEL_13;
    }
  }
  else if ( v3 == 3 )
  {
    if ( (*((_BYTE *)a3 + 4) & 0xC) != 0 )
    {
      goto LABEL_12;
    }
LABEL_45:
    if ( v3 != 6 )
    {
      goto LABEL_46;
    }
    goto LABEL_42;
  }
  if ( v3 != 4 )
  {
    goto LABEL_45;
  }
LABEL_42:
  if ( (*((_BYTE *)a3 + 4) & 0xC) != 0 )
  {
    goto LABEL_12;
  }
LABEL_46:
  v9 = 0;
LABEL_13:
  if ( v3 != 2 )
  {
    if ( v3 == 3 )
    {
      if ( (*((_BYTE *)a3 + 4) & 0x30) != 0 )
      {
        goto LABEL_15;
      }
      goto LABEL_23;
    }
LABEL_22:
    if ( v3 == 4 )
    {
LABEL_24:
      if ( (*((_BYTE *)a3 + 4) & 0x30) != 0 )
      {
        goto LABEL_15;
      }
LABEL_25:
      v10 = 0;
      goto LABEL_16;
    }
LABEL_23:
    if ( v3 != 6 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  if ( (*((_BYTE *)a3 + 4) & 0x30) == 0 )
  {
    goto LABEL_22;
  }
LABEL_15:
  v10 = 1;
LABEL_16:
  v11 = ResetInteractionContext((__int64)a2);
  if ( v11 >= 0 )
  {
    v11 = SetPropertyInteractionContext((__int64)a2, 1LL);
    if ( v11 >= 0 )
    {
      v11 = SetPropertyInteractionContext((__int64)a2, 3LL);
      if ( v11 >= 0 )
      {
        v11 = SetPropertyInteractionContext((__int64)a2, 2LL);
        if ( v11 >= 0 )
        {
          v15 = ((~*((_BYTE *)a3 + 16) & 2) << 10) | 1;
          if ( *((float *)a3 + 2) != 0.0 )
          {
            v15 = ((~*((_BYTE *)a3 + 16) & 2) << 10) | 0x101;
          }
          if ( *((float *)a3 + 3) != 0.0 )
          {
            v15 |= 0x200u;
          }
          v16 = v15 | 2;
          if ( !v25 )
          {
            v16 = v15;
          }
          v17 = v16 | 4;
          if ( !v9 )
          {
            v17 = v16;
          }
          v18 = v17 | 0x10;
          if ( !v10 )
          {
            v18 = v17;
          }
          v19 = v18 | 0x10000000;
          if ( *(_DWORD *)a3 != 3 )
          {
            v19 = v18;
          }
          v20 = v19 | 0x40000000;
          if ( (*((_BYTE *)a3 + 16) & 1) == 0 )
          {
            v20 = v19;
          }
          if ( *((_DWORD *)a3 + 5) == 1 )
          {
            v20 = v20 & 0x7FFFFCFF | 0x80000100;
          }
          else if ( *((_DWORD *)a3 + 5) == 2 )
          {
            v20 = v20 & 0x7FFFFCFF | 0x80000200;
          }
          v31[0] = 1;
          v31[1] = v20;
          v31[2] = 2;
          v31[4] = 4;
          v31[3] = v24 != 0 ? 5 : 0;
          v31[5] = v8 != 0 ? 5 : 0;
          v11 = SetInteractionConfigurationInteractionContext((__int64)a2, 3LL, (__int64)v31);
          if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
          {
            v26 = v11;
            v27 = v8 != 0 ? 5 : 0;
            v28 = v24 != 0 ? 5 : 0;
            v29 = v20;
            v30 = this;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v21,
              byte_1803D1379,
              v22,
              v23,
              (__int64)&v30,
              (__int64)&v29,
              (__int64)&v28,
              (__int64)&v27,
              (__int64)&v26);
          }
          if ( v11 >= 0 )
          {
            v11 = RegisterOutputCallbackInteractionContext(
                    (__int64)a2,
                    (__int64)CInteractionContextWrapper::s_InteractionContextCallback,
                    (__int64)this);
            if ( v11 >= 0 && (!v24 && *((_DWORD *)this + 6) == 2 || !v8 && *((_DWORD *)this + 6) == 4) )
            {
              *((_QWORD *)this + 3) = 0LL;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
