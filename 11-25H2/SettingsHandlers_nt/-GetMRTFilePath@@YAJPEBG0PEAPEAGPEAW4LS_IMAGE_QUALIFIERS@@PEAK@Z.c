/*
 * XREFs of ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1802A29CC
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1802A0178 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18005EACD (CoTaskMemFree_0.c)
 *     CoCreateInstance_0 @ 0x18005EAFD (CoCreateInstance_0.c)
 *     WPP_SF_SSd @ 0x1802810B0 (WPP_SF_SSd.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1802A3134 (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802A32A8 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMRTFilePath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        struct IResourceCandidate *a5)
{
  unsigned int *v6; // r15
  HRESULT v10; // ebx
  _QWORD *v11; // rcx
  USHORT v12; // dx
  HRESULT v14; // [rsp+28h] [rbp-18h]
  HRESULT v15; // [rsp+28h] [rbp-18h]
  HRESULT v16; // [rsp+28h] [rbp-18h]
  HRESULT v17; // [rsp+28h] [rbp-18h]
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  v6 = (unsigned int *)a5;
  ppv = 0LL;
  *(_DWORD *)a5 = 100;
  v10 = CoCreateInstance_0(&CLSID_MrtResourceManager, 0LL, 1u, &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v10 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_29;
      v12 = 24;
    }
    else
    {
      v19 = 0LL;
      v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 56LL))(
              ppv,
              &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
              &v19);
      if ( v10 >= 0 )
      {
        pv = 0LL;
        v10 = _ValidateAndConvertMsAppxUri(a1, a2, (unsigned __int16 **)&pv);
        if ( v10 >= 0 )
        {
          v21 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, LPVOID, GUID *, __int64 *))(*(_QWORD *)v19 + 88LL))(
                  v19,
                  pv,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  &v21);
          if ( v10 < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              v16 = v10;
              WPP_SF_SSd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x16u,
                &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                (const HSTRING__ *)a2,
                (const HSTRING__ *)a1,
                v16);
            }
          }
          else
          {
            a5 = 0LL;
            v10 = (*(__int64 (__fastcall **)(__int64, struct IResourceCandidate **))(*(_QWORD *)v21 + 48LL))(v21, &a5);
            if ( v10 < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                v15 = v10;
                WPP_SF_SSd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x15u,
                  &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                  (const HSTRING__ *)a2,
                  (const HSTRING__ *)a1,
                  v15);
              }
            }
            else
            {
              v10 = (*(__int64 (__fastcall **)(struct IResourceCandidate *, unsigned __int16 **))(*(_QWORD *)a5 + 32LL))(
                      a5,
                      a3);
              if ( v10 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  v14 = v10;
                  WPP_SF_SSd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x14u,
                    &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                    (const HSTRING__ *)a2,
                    (const HSTRING__ *)a1,
                    v14);
                }
              }
              else
              {
                _GetImageResourceQualifiers(a5, a4, v6);
              }
              (*(void (__fastcall **)(struct IResourceCandidate *))(*(_QWORD *)a5 + 16LL))(a5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          CoTaskMemFree_0(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        goto LABEL_29;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      v12 = 23;
    }
    v17 = v10;
    WPP_SF_SSd(
      v11[2],
      v12,
      &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
      (const HSTRING__ *)a2,
      (const HSTRING__ *)a1,
      v17);
    goto LABEL_29;
  }
  return (unsigned int)v10;
}
