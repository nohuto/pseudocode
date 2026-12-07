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
  int v6; // [rsp+30h] [rbp-69h] BYREF
  int v7; // [rsp+34h] [rbp-65h] BYREF
  int v8; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-59h] BYREF
  __int64 v10; // [rsp+68h] [rbp-31h]
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+80h] [rbp-19h] BYREF
  struct _LAST_SET_EFFECTPACK_METADATA *v12; // [rsp+A0h] [rbp+7h]
  __int64 v13; // [rsp+A8h] [rbp+Fh]
  int *v14; // [rsp+B0h] [rbp+17h]
  __int64 v15; // [rsp+B8h] [rbp+1Fh]
  int *v16; // [rsp+C0h] [rbp+27h]
  __int64 v17; // [rsp+C8h] [rbp+2Fh]
  int *v18; // [rsp+D0h] [rbp+37h]
  __int64 v19; // [rsp+D8h] [rbp+3Fh]

  v10 = 0LL;
  *(_OWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 2) = v10;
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
    v18 = &v6;
    v19 = 4LL;
    v16 = &v7;
    v17 = 4LL;
    v14 = &v8;
    v15 = 4LL;
    v12 = a2;
    v13 = 16LL;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v5, byte_1801AA2BD, 0LL, 0LL, 6u, &v11);
  }
  PropVariantClear(&pvar);
}
