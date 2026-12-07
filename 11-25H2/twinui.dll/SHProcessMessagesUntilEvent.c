/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, DWORD a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v5, a2 != 0LL, a3, v4, 0);
}
