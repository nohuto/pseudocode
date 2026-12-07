/*
 * XREFs of ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall IDControlCreate(
        const unsigned __int16 *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  char v11[272]; // [rsp+30h] [rbp-458h] BYREF
  char v12[272]; // [rsp+140h] [rbp-348h] BYREF
  char v13[512]; // [rsp+250h] [rbp-238h] BYREF

  if ( !a5
    && (unsigned int)DoesStringRoundTripW((__int64)a1, (__int64)v12, 260LL)
    && (unsigned int)DoesStringRoundTripW((__int64)a3, (__int64)v11, 260LL)
    && (unsigned int)DoesStringRoundTripW((__int64)a4, (__int64)v13, 512LL) )
  {
    return _IDControlCreateA(v12, a2, v11, v13, a6);
  }
  else
  {
    return _IDControlCreateW(a1, a2, a3, a4, a5, a6);
  }
}
