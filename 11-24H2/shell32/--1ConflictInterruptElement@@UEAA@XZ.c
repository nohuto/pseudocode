/*
 * XREFs of ??1ConflictInterruptElement@@UEAA@XZ @ 0x1803B37E0
 * Callers:
 *     ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x1803B3C90 (--_GConflictInterruptElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CollectedConflictTelemetry@@QEAA@XZ @ 0x1803B378C (--1CollectedConflictTelemetry@@QEAA@XZ.c)
 */

void __fastcall ConflictInterruptElement::~ConflictInterruptElement(ConflictInterruptElement *this)
{
  CollectedConflictTelemetry::~CollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 200));
  DirectUI::Element::~Element(this);
}
