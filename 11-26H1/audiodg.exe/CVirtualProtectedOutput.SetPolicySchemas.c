/*
 * XREFs of ?SetPolicySchemas@CVirtualProtectedOutput@@UEAAJKPEAU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     WPP_SF_d
 */

__int64 __fastcall CVirtualProtectedOutput::SetPolicySchemas(
        CVirtualProtectedOutput *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  int v4; // esi
  int v5; // ebx
  __int64 v6; // rbp
  unsigned int v11; // edi
  int v12; // eax
  _OWORD Buf2[5]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  while ( v5 >= 0 )
  {
    if ( (unsigned int)v6 >= a2 )
    {
      v5 = (*(__int64 (__fastcall **)(CVirtualProtectedOutput *, _QWORD))(*(_QWORD *)this + 40LL))(
             this,
             (unsigned int)v4);
      if ( v5 >= 0 )
      {
        return (unsigned int)v5;
      }
      break;
    }
    v11 = a4[v6];
    Buf2[0] = a3[(unsigned int)v6];
    if ( !memcmp_0(&MFPROTECTION_DISABLE, Buf2, 0x10uLL) )
    {
      if ( v11 >= 2 )
      {
        goto LABEL_16;
      }
      if ( (v11 & 1) != 0 && v4 <= 4 )
      {
        v4 = 4;
      }
    }
    else if ( !memcmp_0(&MFPROTECTION_CONSTRICTAUDIO, Buf2, 0x10uLL) )
    {
      if ( v11 >= 0x100 )
      {
LABEL_16:
        v5 = -2147024809;
        break;
      }
      v12 = (unsigned __int8)v11;
      if ( v4 > (unsigned __int8)v11 )
      {
        v12 = v4;
      }
      v4 = v12;
    }
    else
    {
      v5 = -2147467263;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_54b82945556c3d10a6b677da0424b62c_Traceguids, v5);
  }
  AudDGTraceLoggingErrorHelper("CVirtualProtectedOutput::SetPolicySchemas", 333, v5);
  return (unsigned int)v5;
}
