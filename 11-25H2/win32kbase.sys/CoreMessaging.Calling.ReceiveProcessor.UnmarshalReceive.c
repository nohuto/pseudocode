/*
 * XREFs of ?UnmarshalReceive@ReceiveProcessor@Calling@CoreMessaging@@QEAAJPEAUIMessageCallReceiveHost@@PEBUMsgCallTypeDefinition@@PEBEIIPEBXI@Z
 * Callers:
 *     CoreUICallReceive
 * Callees:
 *     ?Error@FailFast@Calling@CoreMessaging@@SAXPEBDI@Z
 *     ?ReadExpectedParameterSize@ReceiveProcessor@Calling@CoreMessaging@@AEAAJPEAIPEA_N0@Z
 *     _guard_dispatch_icall
 *     Feature_4069421370__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CoreMessaging::Calling::ReceiveProcessor::UnmarshalReceive(
        CoreMessaging::Calling::ReceiveProcessor *this,
        struct IMessageCallReceiveHost *a2,
        const struct MsgCallTypeDefinition *a3,
        const unsigned __int8 *a4,
        bool a5,
        unsigned int a6,
        char *a7,
        unsigned int a8)
{
  __int64 v10; // rbp
  __int64 result; // rax
  _QWORD *v12; // rdi
  int v13; // r8d
  _DWORD *v14; // rbx
  char *v15; // rcx
  char *v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  char *v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  __int64 v24; // rdx
  int v25; // ecx
  char *v26; // rdx
  char v27; // al
  _BYTE *v28; // rdx
  __int64 v29; // r14
  int v30; // ecx
  unsigned int v31; // eax
  unsigned int *v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  const unsigned __int8 *v36; // [rsp+58h] [rbp+20h] BYREF

  v36 = a4;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  v10 = a8;
  if ( !a8 )
  {
    result = Feature_4069421370__private_IsEnabledDeviceUsageNoInline();
    if ( !(_DWORD)result )
    {
      return result;
    }
    *((_DWORD *)this + 31) = -1;
    v12 = (_QWORD *)((char *)this + 136);
    *((_QWORD *)this + 17) = a2;
    v13 = -2147024809;
    v14 = (_DWORD *)((char *)this + 120);
    goto LABEL_50;
  }
  v15 = a7;
  if ( !a7 )
  {
    return 2147942487LL;
  }
  *((_DWORD *)this + 31) = -1;
  v12 = (_QWORD *)((char *)this + 136);
  v13 = 0;
  *((_QWORD *)this + 17) = a2;
  v14 = (_DWORD *)((char *)this + 120);
  *((_DWORD *)this + 30) = 0;
  if ( (((_DWORD)v10 + 3) & 0xFFFFFFFC) != (_DWORD)v10 )
  {
    goto LABEL_50;
  }
  v16 = &v15[v10];
  *((_BYTE *)this + 112) = 1;
  *((_QWORD *)this + 11) = v15;
  *((_QWORD *)this + 12) = v15;
  if ( &v15[v10] < v15 )
  {
    *((_QWORD *)this + 13) = -1LL;
    goto LABEL_50;
  }
  *((_QWORD *)this + 13) = v16;
  if ( (unsigned int)v10 < 8 )
  {
LABEL_50:
    *v14 = 2;
    goto LABEL_51;
  }
  if ( (unsigned int)((_DWORD)v16 - *((_DWORD *)this + 24)) < 8
    || (v17 = *((_QWORD *)this + 12), *((_QWORD *)this + 12) = v17 + 8, !v17) )
  {
    CoreMessaging::Calling::FailFast::Error(
      (ULONG_PTR)"mincore\\coreui\\dev\\calling\\receiveprocessor.cpp",
      0x93uLL,
      0LL);
  }
  v18 = *((_DWORD *)this + 32);
  if ( !(*(_DWORD *)v17 >> v18) )
  {
    if ( (*(_DWORD *)v17 & (unsigned int)((1 << v18) - 1)) << *((_DWORD *)this + 33) <= (unsigned int)v10 )
    {
      v19 = 0;
      v20 = 0LL;
      while ( *(_WORD *)((char *)&Microsoft::CoreUI::Registrar::IRegistrarClient_Receive<CoreMessagingK::RegistrarClientThunk>::Interfaces
                       + v20) != *(_WORD *)(v17 + 4) )
      {
        ++v19;
        v20 += 16LL;
        if ( v19 >= 1 )
        {
          goto LABEL_19;
        }
      }
      v21 = (char *)&Microsoft::CoreUI::Registrar::IRegistrarClient_Receive<CoreMessagingK::RegistrarClientThunk>::Interfaces
          + 16 * v19;
      if ( !v21 )
      {
LABEL_19:
        *v14 = 3;
        goto LABEL_51;
      }
      v22 = *(unsigned __int16 *)(v17 + 6);
      if ( (unsigned __int16)v22 < *((_WORD *)v21 + 1) )
      {
        *((_QWORD *)this + 18) = v21;
        v23 = *((_QWORD *)v21 + 1) + 16 * v22 == 0;
        v24 = *((_QWORD *)v21 + 1) + 16 * v22;
        *((_QWORD *)this + 19) = v24;
        if ( v23 )
        {
          *v14 = 201;
        }
        else
        {
          v25 = *(unsigned __int8 *)(v24 + 10);
          *((_DWORD *)this + 20) = v25;
          if ( v25 )
          {
            *(_QWORD *)this = Microsoft::CoreUI::MessageCall::CoreMessagingK_g_parameters_v6_E_vySEVWcCmpXKquzqZATsBE_IRegistrar;
            v26 = &Microsoft::CoreUI::MessageCall::CoreMessagingK_g_parameters_v6_E_vySEVWcCmpXKquzqZATsBE_IRegistrar[*(unsigned __int16 *)(v24 + 8)];
            *(_QWORD *)this = v26;
            if ( v26 >= byte_14026F8D4
              || v26 < Microsoft::CoreUI::MessageCall::CoreMessagingK_g_parameters_v6_E_vySEVWcCmpXKquzqZATsBE_IRegistrar )
            {
              *v14 = 202;
            }
            else
            {
              v27 = *v26;
              v28 = v26 + 1;
              *(_QWORD *)this = v28;
              if ( v27 == (_BYTE)v25 )
              {
                *((_DWORD *)this + 31) = 0;
                v29 = 0LL;
                *((_QWORD *)this + 1) = v28;
                while ( 1 )
                {
                  v30 = *((_DWORD *)this + 26);
                  v31 = v30 - *((_DWORD *)this + 24);
                  a6 = 0;
                  LODWORD(v36) = 0;
                  a5 = 0;
                  if ( v31 < 4 )
                  {
                    break;
                  }
                  v32 = (unsigned int *)*((_QWORD *)this + 12);
                  *((_QWORD *)this + 12) = v32 + 1;
                  if ( !v32 )
                  {
                    break;
                  }
                  v33 = *v32;
                  *((_DWORD *)this + 21) = *v32;
                  if ( v33 > 0xFFFFFFFC )
                  {
                    goto LABEL_47;
                  }
                  if ( v33 )
                  {
                    v34 = (v33 + 3) & 0xFFFFFFFC;
                    if ( v30 - *((_DWORD *)this + 24) >= (unsigned int)v34 )
                    {
                      v35 = *((_QWORD *)this + 12);
                      *((_QWORD *)this + 12) = v35 + v34;
                    }
                    else
                    {
                      v35 = 0LL;
                    }
                    *((_QWORD *)this + 52) = v35;
                    if ( !v35 )
                    {
                      goto LABEL_50;
                    }
                  }
                  else
                  {
                    *((_QWORD *)this + 52) = 0LL;
                  }
                  v13 = CoreMessaging::Calling::ReceiveProcessor::ReadExpectedParameterSize(
                          this,
                          &a6,
                          &a5,
                          (unsigned int *)&v36);
                  if ( v13 < 0 )
                  {
                    goto LABEL_51;
                  }
                  if ( a6 != *((_DWORD *)this + 21) && a6 )
                  {
                    goto LABEL_47;
                  }
                  *((_QWORD *)this + v29 + 20) = *((_QWORD *)this + 52);
                  v29 = (unsigned int)(v29 + 1);
                  if ( a5 )
                  {
                    *((_QWORD *)this + v29 + 20) = (unsigned int)v36;
                    v29 = (unsigned int)(v29 + 1);
                  }
                  if ( ++*((_DWORD *)this + 31) >= *((_DWORD *)this + 20) )
                  {
                    goto LABEL_45;
                  }
                }
              }
              *v14 = 6;
            }
          }
          else
          {
LABEL_45:
            if ( *((_DWORD *)this + 24) - *((_DWORD *)this + 22) == (_DWORD)v10 )
            {
              v13 = 0;
            }
            else
            {
LABEL_47:
              *v14 = 7;
            }
          }
        }
      }
      else
      {
        *v14 = 5;
      }
      goto LABEL_51;
    }
    goto LABEL_50;
  }
  *v14 = 8;
LABEL_51:
  if ( *v14 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v12 + 32LL))(*v12, v14);
    if ( v13 >= 0 )
    {
      return (unsigned int)-2018375668;
    }
  }
  return (unsigned int)v13;
}
