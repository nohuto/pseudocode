/*
 * XREFs of ??1MouseInterceptState@CMouseProcessor@@QEAA@XZ
 * Callers:
 *     ??1CMouseProcessor@@QEAA@XZ
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 */

void __fastcall CMouseProcessor::MouseInterceptState::~MouseInterceptState(char **this)
{
  char **v1; // rbx

  v1 = this + 13;
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(this + 13);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(v1);
}
