/*
 * XREFs of ?ValidateConnection@CAudioProcessor2@@IEAAJPEAVCConnectionNode@@PEAUIAudioProcessingObject@@PEAUAPO_REG_PROPERTIES@@PEAV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@_N@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ??A?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAAEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioProcessor2::ValidateConnection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  unsigned __int64 v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a5[1];
  if ( v7 )
  {
    v8 = *(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                      a5,
                      0LL);
    if ( (*(_BYTE *)(a4 + 16) & 2) != 0 && *(_DWORD *)(a2 + 40) != *(_DWORD *)(v8 + 40) )
    {
      v9 = 1542LL;
LABEL_5:
      v10 = -2005139426;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)v10);
      return v10;
    }
    if ( (*(_BYTE *)(a4 + 16) & 8) != 0
      && (*(_DWORD *)(a2 + 48) != *(_DWORD *)(v8 + 48) || *(_DWORD *)(a2 + 44) != *(_DWORD *)(v8 + 44)) )
    {
      v9 = 1546LL;
      goto LABEL_5;
    }
    if ( (*(_BYTE *)(a4 + 16) & 4) != 0 && *(float *)(a2 + 52) != *(float *)(v8 + 52) )
    {
      v9 = 1549LL;
      goto LABEL_5;
    }
  }
  if ( (*(_DWORD *)(a4 + 16) & 1) == 0 && v7 )
  {
    v12 = 0LL;
    while ( *(_QWORD *)(a2 + 72) != *(_QWORD *)(*(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                                                             a5,
                                                             v12)
                                              + 72LL) )
    {
      if ( ++v12 >= v7 )
      {
        return 0LL;
      }
    }
    v10 = -2005139425;
    v9 = 1565LL;
    goto LABEL_6;
  }
  return 0LL;
}
