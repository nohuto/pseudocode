/*
 * XREFs of TopologyConvertTermTypeToNodeType
 * Callers:
 *     TopologyProcessInputTerminalUnit
 *     TopologyProcessOutputTerminalUnit
 * Callees:
 *     <none>
 */

__int64 __fastcall TopologyConvertTermTypeToNodeType(_DWORD *a1, GUID *a2, GUID *a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // eax
  int v6; // ecx
  const GUID *v7; // rax
  const GUID *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  bool v14; // zf
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // ecx
  GUID v21; // xmm0
  __int64 result; // rax

  v3 = 2;
  if ( a1[19] == 2 )
  {
    goto LABEL_11;
  }
  v5 = a1[17];
  v6 = v5 & 0xF00;
  switch ( v6 )
  {
    case 256:
      v7 = &KSNODETYPE_SRC;
      v3 = 3;
      v8 = &KSNODETYPE_SRC;
      goto LABEL_32;
    case 512:
LABEL_27:
      v7 = &KSNODETYPE_ADC;
      v8 = &KSNODETYPE_ADC;
      goto LABEL_32;
    case 768:
      goto LABEL_30;
    case 1024:
    case 1280:
    case 1536:
      v20 = a1[5];
      if ( !v20 )
      {
        goto LABEL_27;
      }
      if ( v20 != 1 )
      {
        break;
      }
      goto LABEL_30;
    case 1792:
      if ( v5 > 0x70C )
      {
        v15 = v5 - 1805;
        if ( !v15 )
        {
          goto LABEL_27;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          goto LABEL_27;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          goto LABEL_27;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          goto LABEL_27;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v14 = v19 == 2;
LABEL_26:
          if ( !v14 )
          {
            break;
          }
          goto LABEL_27;
        }
      }
      else
      {
        if ( v5 == 1804 )
        {
          goto LABEL_27;
        }
        v9 = v5 - 1793;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( !v11 )
            {
              goto LABEL_27;
            }
            v12 = v11 - 5;
            if ( !v12 )
            {
              goto LABEL_27;
            }
            v13 = v12 - 2;
            if ( !v13 )
            {
              goto LABEL_27;
            }
            v14 = v13 == 1;
            goto LABEL_26;
          }
        }
      }
LABEL_30:
      v7 = &KSNODETYPE_DAC;
      v3 = 1;
      v8 = &KSNODETYPE_DAC;
      goto LABEL_32;
    case 2304:
LABEL_11:
      v7 = &KSNODETYPE_MIDI_JACK;
      v3 = 25;
      v8 = (const GUID *)&unk_140028420;
      goto LABEL_32;
  }
  v7 = &KSNODETYPE_DEV_SPECIFIC;
  v3 = 24;
  v8 = &KSNODETYPE_DEV_SPECIFIC;
LABEL_32:
  v21 = *v7;
  result = v3;
  *a2 = v21;
  *a3 = *v8;
  return result;
}
