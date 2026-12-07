/*
 * XREFs of ?InsertAt@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAAX_KAEBQEAUAPO_CONNECTION_DESCRIPTOR@@0@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?SetCount@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAA_N_KH@Z
 */

void __fastcall ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
        _QWORD *a1,
        size_t a2,
        _QWORD *a3)
{
  size_t v4; // rbx
  size_t v6; // rsi
  size_t v7; // rsi
  void *v8; // rdx
  size_t v11; // [rsp+58h] [rbp+20h]

  v4 = a2;
  v6 = a1[1];
  if ( a2 < v6 )
  {
    if ( !ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::SetCount(
            (__int64)a1,
            v6 + 1) )
    {
LABEL_3:
      ATL::AtlThrowImpl(-2147024882);
    }
    v11 = v6;
    v8 = (void *)(8 * (v6 - v4));
    v7 = v4 + 1;
    ATL::Checked::memmove_s((ATL::Checked *)(*a1 + 8 * v4 + 8), v8, (const void *)(*a1 + 8 * v4), v8);
    try
    {
      ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
    }
    catch ( ... )
    {
      ATL::Checked::memmove_s(
        (ATL::Checked *)(*a1 + 8 * a2),
        (void *)(8 * (v11 - a2)),
        (const void *)(*a1 + 8 * (a2 + 1)),
        (void *)(8 * (v11 - a2)));
      ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::SetCount(
        (__int64)a1,
        v11);
      throw;
    }
  }
  else
  {
    v7 = a2 + 1;
    if ( !ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::SetCount(
            (__int64)a1,
            a2 + 1) )
    {
      goto LABEL_3;
    }
  }
  while ( v4 < v7 )
  {
    *(_QWORD *)(*a1 + 8 * v4++) = *a3;
  }
}
