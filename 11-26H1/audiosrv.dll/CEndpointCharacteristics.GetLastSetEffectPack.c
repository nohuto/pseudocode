/*
 * XREFs of ?GetLastSetEffectPack@CEndpointCharacteristics@@AEBAXAEAU_LAST_SET_EFFECTPACK_METADATA@@@Z
 * Callers:
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEndpointCharacteristics::GetLastSetEffectPack(
        CEndpointCharacteristics *this,
        struct _LAST_SET_EFFECTPACK_METADATA *a2)
{
  BYTE *pData; // rax
  _DWORD *v5; // rcx
  int v6; // [rsp+30h] [rbp-49h] BYREF
  int v7; // [rsp+34h] [rbp-45h] BYREF
  int v8; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+60h] [rbp-19h] BYREF
  struct _LAST_SET_EFFECTPACK_METADATA *v11; // [rsp+80h] [rbp+7h]
  __int64 v12; // [rsp+88h] [rbp+Fh]
  int *v13; // [rsp+90h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+1Fh]
  int *v15; // [rsp+A0h] [rbp+27h]
  __int64 v16; // [rsp+A8h] [rbp+2Fh]
  int *v17; // [rsp+B0h] [rbp+37h]
  __int64 v18; // [rsp+B8h] [rbp+3Fh]

  pvar.bstrblobVal.pData = 0LL;
  *(_OWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 2) = pvar.bstrblobVal.pData;
  *((_DWORD *)a2 + 6) = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_AudioEndpoint_LastSetEffectPack,
         &pvar) >= 0
    && pvar.vt == 65
    && pvar.lVal == 28 )
  {
    pData = pvar.bstrblobVal.pData;
    *(_OWORD *)a2 = *(_OWORD *)pvar.bstrblobVal.pData;
    *((_QWORD *)a2 + 2) = *((_QWORD *)pData + 2);
    *((_DWORD *)a2 + 6) = *((_DWORD *)pData + 6);
  }
  v5 = (_DWORD *)*((_QWORD *)this + 1036);
  if ( *v5 > 5u )
  {
    v6 = *((_DWORD *)a2 + 6);
    v7 = *((_DWORD *)a2 + 5);
    v8 = *((_DWORD *)a2 + 4);
    v17 = &v6;
    v18 = 4LL;
    v15 = &v7;
    v16 = 4LL;
    v13 = &v8;
    v14 = 4LL;
    v11 = a2;
    v12 = 16LL;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v5, byte_1801BD4EA, 0LL, 0LL, 6u, &v10);
  }
  PropVariantClear(&pvar);
}
