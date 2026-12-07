/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSystemEffectsPropertyChangeNotificationClient>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v3; // ebx
  bool v5; // zf

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 != -1350114592 )
    {
      if ( *a2 == 537173312 )
      {
        if ( a2[1] == 1074681557 && a2[2] == 1429794722 && a2[3] == 1240333977 )
        {
          *a3 = a1 + 8;
          v3 = 0;
          goto LABEL_7;
        }
      }
      else if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
      {
        *a3 = a1 + 16;
        v3 = 0;
LABEL_6:
        if ( v3 < 0 )
        {
          return (unsigned int)v3;
        }
LABEL_7:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
        return (unsigned int)v3;
      }
LABEL_5:
      v3 = -2147467262;
      goto LABEL_6;
    }
    if ( a2[1] != 1282060589 || a2[2] != -1428727140 )
    {
      goto LABEL_5;
    }
    v5 = a2[3] == -1877077915;
  }
  else
  {
    if ( a2[1] || a2[2] != 192 )
    {
      goto LABEL_5;
    }
    v5 = a2[3] == 1174405120;
  }
  if ( !v5 )
  {
    goto LABEL_5;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
